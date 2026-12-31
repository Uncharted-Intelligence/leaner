/*
Copyright (c) 2014-2015 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Authors: Leonardo de Moura, Gabriel Ebner, Sebastian Ullrich

.olean serialization and deserialization.
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <unordered_map>
#include <vector>
#include <thread>
#include <mutex>
#include <atomic>
#include <utility>
#include <string>
#include <sstream>
#include <fstream>
#include <algorithm>
#include <sys/stat.h>
#include <cerrno>
#include <cstring>
#include <climits>
#include <cstdlib>
#include "runtime/thread.h"
#include "runtime/interrupt.h"
#include "runtime/sstream.h"
#include "runtime/hash.h"
#include "runtime/io.h"
#include "runtime/compact.h"
#include "runtime/buffer.h"
#include "runtime/string_ref.h"
#include "runtime/array_ref.h"
#include "runtime/option_ref.h"
#include "util/io.h"
#include "util/name_map.h"
#include "library/module.h"
#include "library/constants.h"
#include "library/time_task.h"
#include "library/util.h"
#include "githash.h"

#ifdef LEAN_WINDOWS
#include <windows.h>
#include <io.h>
#include <fcntl.h>
#else
#include <sys/mman.h>
#include <unistd.h>
#include <fcntl.h>
#endif

// `MAP_FIXED_NOREPLACE` turns out to improve mmap hits in the snapshot use case but is exclusive to
// Linux 4.17+ and glibc 2.28+; as this is not a core use case and older kernels will silently
// ignore the flag, we simply define it conditionally.
#if defined(__linux__) && !defined(MAP_FIXED_NOREPLACE)
#define MAP_FIXED_NOREPLACE 0x100000
#endif

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#include <sanitizer/lsan_interface.h>
#endif
#endif

namespace lean {

namespace {
/** Read up to `n` bytes from `fd` into `buf`, handling `EINTR`. */
ssize_t readn(int fd, void * buf, size_t n) {
    size_t bytes_read_total = 0;
    while (bytes_read_total < n) {
        size_t chunk = std::min<size_t>(n - bytes_read_total, 1ULL << 30);
        ssize_t bytes_read = read(fd, static_cast<char*>(buf) + bytes_read_total, chunk);
        if (bytes_read < 0) {
            if (errno == EINTR) continue;
            return -1;
        }
        if (bytes_read == 0) {
            break;
        }
        bytes_read_total += static_cast<size_t>(bytes_read);
    }
    return static_cast<ssize_t>(bytes_read_total);
}

#if !defined(LEAN_WINDOWS)
/** Write all `n` bytes from `buf` to `fd`, capping each `write` at 1 GiB (macOS/Linux safety). */
bool write_all(int fd, void const * buf, size_t n) {
    char const * p = static_cast<char const *>(buf);
    while (n > 0) {
        size_t chunk = std::min<size_t>(n, 1ULL << 30);
        ssize_t w = write(fd, p, chunk);
        if (w < 0) {
            if (errno == EINTR) continue;
            return false;
        }
        if (w == 0) return false;
        p += w;
        n -= static_cast<size_t>(w);
    }
    return true;
}

/** Read exactly `n` bytes from `fd` at `off` into `buf` without modifying the file offset. */
bool pread_all(int fd, void * buf, size_t n, off_t off) {
    char * p = static_cast<char *>(buf);
    while (n > 0) {
        size_t chunk = std::min<size_t>(n, 1ULL << 30);
        ssize_t r = pread(fd, p, chunk, off);
        if (r < 0) {
            if (errno == EINTR) continue;
            return false;
        }
        if (r == 0) return false;
        p += r;
        off += r;
        n -= static_cast<size_t>(r);
    }
    return true;
}

void append_bytes(std::vector<char> & out, void const * data, size_t n) {
    char const * p = static_cast<char const *>(data);
    out.insert(out.end(), p, p + n);
}

void append_lib_table(std::vector<char> & out, std::vector<lib_info> const & libs) {
    uint32_t n = static_cast<uint32_t>(libs.size());
    append_bytes(out, &n, sizeof(n));
    for (lib_info const & lib : libs) {
        append_bytes(out, &lib.base_addr, sizeof(lib.base_addr));
        uint32_t len = static_cast<uint32_t>(lib.id.size());
        append_bytes(out, &len, sizeof(len));
        append_bytes(out, lib.id.data(), len);
    }
}
#endif
}

/** Trivial RAII wrapper for file descriptors so we don't have to worry about `close` management. */
class file_descriptor {
private:
    int m_fd;
public:
    explicit file_descriptor(int fd) : m_fd(fd) {}

    // It should not be copyable
    file_descriptor(const file_descriptor&) = delete;
    file_descriptor& operator=(const file_descriptor&) = delete;

    file_descriptor(file_descriptor&& other) noexcept : m_fd(other.m_fd) {
        other.m_fd = -1;
    }

    ~file_descriptor() {
        if (m_fd != -1) {
            close(m_fd);
        }
    }

    int get() const { return m_fd; }
    operator bool() const { return m_fd != -1; }
};

/** On-disk format of a .olean file. */
struct olean_header {
    // 5 bytes: magic number
    char marker[5] = {'o', 'l', 'e', 'a', 'n'};
    // 1 byte: version, incremented on structural changes to header
    // v2: current `.olean` format
    // v3: new format used for `CompactedRegion.save (allowClosures := true)`; see below for changes
    uint8_t version;
    // 1 byte of flags:
    // * bit 0: whether persisted bignums use GMP or Lean-native encoding
    // * bit 1-7: reserved
    uint8_t flags =
#ifdef LEAN_USE_GMP
        0b1;
#else
        0b0;
#endif
    // 33 bytes: Lean version string, padded with '\0' to the right
    // e.g. "4.12.0-nightly-2024-10-18". Other suffixes after the version
    // triple currently in use are `-rcN` for some `N` and `-pre` for any
    // other non-release commit. Not necessarily null-terminated.
    char lean_version[33];
    // 81b008650766442a0dfa9faa796e4588c9d7d3a1
    // 40 bytes: build githash, padded with `\0` to the right
    char githash[40];
    // address at which the beginning of the file (including header) is attempted to be mmapped
    size_t base_addr;
    // In v3, the fixed header is followed by these length-prefixed sections:
    //   size_t   data_size                                // byte length of the compacted data
    //   compacted data                                    // `data_size` bytes
    //   uint32_t num_closure_offsets
    //   num_closure_offsets × uint64_t                    // data-relative closure `m_fun` offsets
    //   uint32_t num_libs                                 // closure fn-pointer relocation table
    //   num_libs × (size_t base_addr, uint32_t id_len, char id[id_len])  // used libs
    // In v2, the compacted data starts immediately after the header (no `data_size`, no sections).
    size_t data[];
};
// make sure we don't have any padding bytes, which also ensures `data` is properly aligned
static_assert(sizeof(olean_header) == 5 + 1 + 1 + 33 + 40 + sizeof(size_t), "olean_header must be packed");


// Compactor external object: wraps a live `object_compactor` for incremental compaction.
// Keeping the full compactor alive preserves both the `obj_table` (pointer-identity dedup)
// and the `max_sharing_table` (structural dedup) across sequential `lean_compacted_region_save`
// calls so that objects shared between parts are emitted exactly once.

static lean_external_class * g_compactor_class = nullptr;

static void compactor_finalizer(void * data) {
    delete static_cast<object_compactor *>(data);
}

static void compactor_foreach(void *, b_lean_obj_arg) {
    // no Lean object references to trace
}

static void ensure_compactor_class() {
    if (!g_compactor_class) {
        g_compactor_class = lean_register_external_class(compactor_finalizer, compactor_foreach);
    }
}

static lean_object * mk_compactor(void * base_addr, std::vector<region_view> dep_regions,
                                  bool allow_closures) {
    ensure_compactor_class();
    return lean_alloc_external(g_compactor_class,
        new object_compactor(base_addr, std::move(dep_regions), allow_closures));
}

static object_compactor * to_compactor(lean_object * o) {
    return static_cast<object_compactor *>(lean_get_external_data(o));
}

// Field layout of the Lean `CompactedRegion` structure (see `Lean/CompactedRegion.lean`). A region
// is identified with its whole mapping: object fields 0 = `filePath`, 1 = `root`
// (a `NonScalar` pointer to the root object); usize slots 2..4 = `size` (mapping size), `baseAddr`
// (logical mapping base), `bufferOffset` (`root - mappingBase`); a uint8 `isMemoryMapped` at byte
// offset `sizeof(void*) * 5`.
static char * region_root(b_obj_arg r)      { return reinterpret_cast<char *>(lean_ctor_get(r, 1)); }
static size_t region_size(b_obj_arg r)      { return lean_ctor_get_usize(r, 2); }
static size_t region_base_addr(b_obj_arg r) { return lean_ctor_get_usize(r, 3); }
// `root` may legitimately sit below the mapping base (its object can be deduplicated into a
// lower-addressed dep), making `bufferOffset` "negative"; recover the base in integer space so the
// wrap is defined rather than UB pointer arithmetic.
static char * region_buffer(b_obj_arg r) {
    return reinterpret_cast<char *>(reinterpret_cast<uintptr_t>(region_root(r)) - lean_ctor_get_usize(r, 4));
}

// Extract address-range views from an `Array CompactedRegion` for cross-region pointer relocation.
// The view spans the whole mapping (`[buffer, buffer + size)` at logical `baseAddr`); since pointers
// only ever target objects in the data section, the header/trailer slack is harmless.
static std::vector<region_view> extract_dep_regions(b_obj_arg odep_regions) {
    std::vector<region_view> result;
    size_t n = lean_array_size(odep_regions);
    result.reserve(n);
    for (size_t i = 0; i < n; i++) {
        b_obj_arg r = lean_array_get_core(odep_regions, i);
        result.push_back({ region_buffer(r), region_size(r),
                           reinterpret_cast<void *>(region_base_addr(r)) });
    }
    return result;
}

// --- Lib table helpers for closure fn ptr relocation ---

#ifdef LEAN_WINDOWS
static void write_lib_table(std::ostream & out, std::vector<lib_info> const & libs) {
    uint32_t n = libs.size();
    out.write(reinterpret_cast<char const *>(&n), sizeof(n));
    for (lib_info const & lib : libs) {
        out.write(reinterpret_cast<char const *>(&lib.base_addr), sizeof(lib.base_addr));
        uint32_t len = lib.id.size();
        out.write(reinterpret_cast<char const *>(&len), sizeof(len));
        out.write(lib.id.data(), len);
    }
}
#endif

static size_t lib_table_size(std::vector<lib_info> const & libs) {
    size_t sz = sizeof(uint32_t); // num_libs
    for (lib_info const & lib : libs) {
        sz += sizeof(size_t) + sizeof(uint32_t) + lib.id.size();
    }
    return sz;
}


// The `n` bytes at `p`, which is then past them. A file that was cut short, by a copy that did not
// finish, still has its header, and what that says the file holds ends after the file does at `end`.
static char const * take(char const * & p, char const * end, size_t n) {
    if (p > end || static_cast<size_t>(end - p) < n)
        throw exception("the file is shorter than what was saved in it");
    char const * taken = p;
    p += n;
    return taken;
}

// Parse the closure fn-pointer relocation table from `p` (pointing at `num_libs` in the loaded
// file) into sorted `(saved_base, delta)` pairs. `memcpy` keeps the loads alignment-safe.
// Matches raw library paths first and only calls `stamp_lib_id()` (`stat`) on matched libraries.
static std::vector<std::pair<size_t, ptrdiff_t>> read_lib_table_from_buffer(
        char const * p, char const * end,
        std::vector<lib_info> const * cached_raw_libs = nullptr) {
    std::vector<std::pair<size_t, ptrdiff_t>> relocs;
    uint32_t n;
    memcpy(&n, take(p, end, sizeof(n)), sizeof(n));
    if (n == 0) return relocs;
    std::vector<lib_info> local_libs;
    if (!cached_raw_libs) {
        local_libs = get_loaded_libs_raw();
        cached_raw_libs = &local_libs;
    }
    std::vector<lib_info> const & current_libs = *cached_raw_libs;
    for (uint32_t i = 0; i < n; i++) {
        size_t old_base;
        memcpy(&old_base, take(p, end, sizeof(old_base)), sizeof(old_base));
        uint32_t len;
        memcpy(&len, take(p, end, sizeof(len)), sizeof(len));
        std::string id(take(p, end, len), len);
        size_t pipe_pos = id.find('|');
        std::string path = (pipe_pos == std::string::npos) ? id : id.substr(0, pipe_pos);
        size_t new_base = 0;
        bool found = false;
        bool path_matched = false;
        for (lib_info const & lib : current_libs) {
            if (lib.id == path) {
                path_matched = true;
                if (stamp_lib_id(lib.id) == id) {
                    new_base = lib.base_addr;
                    found = true;
                    break;
                }
            }
        }
        if (!found) {
            if (path_matched)
                throw exception((sstream() << "library '" << path
                                           << "' changed since the snapshot was saved").str());
            throw exception((sstream() << "library required for closure relocation is not loaded "
                                          "in this process: '" << id << "'").str());
        }
        ptrdiff_t delta = static_cast<ptrdiff_t>(new_base) - static_cast<ptrdiff_t>(old_base);
        relocs.push_back({old_base, delta});
    }
    std::sort(relocs.begin(), relocs.end());
    return relocs;
}

// Parses a v3 trailer at `p` (`num_closure_offsets` first), which the file ends at `end`: data-relative
// closure `m_fun` offsets and the library relocations against this process.
static void read_v3_trailer(char const * p, char const * end, std::vector<size_t> & closure_offsets,
                            std::vector<std::pair<size_t, ptrdiff_t>> & lib_relocs,
                            std::vector<lib_info> const * cached_raw_libs = nullptr) {
    uint32_t num_closure_offsets;
    memcpy(&num_closure_offsets, take(p, end, sizeof(num_closure_offsets)), sizeof(num_closure_offsets));
    if (num_closure_offsets == 0) return;
    char const * offsets = take(p, end, num_closure_offsets * sizeof(uint64_t));
    closure_offsets.reserve(num_closure_offsets);
    for (uint32_t i = 0; i < num_closure_offsets; i++) {
        uint64_t off;
        memcpy(&off, offsets + i * sizeof(off), sizeof(off));
        closure_offsets.push_back(static_cast<size_t>(off));
    }
    lib_relocs = read_lib_table_from_buffer(p, end, cached_raw_libs);
}

static object * compacted_region_save_core(b_obj_arg ofname, b_obj_arg mod, b_obj_arg odata,
                                           b_obj_arg odep_regions, obj_arg oprev,
                                           uint8 allow_closures_u8, b_obj_arg ofirst) {
    // `mmap` addresses must be page-aligned. The default (non-huge) page size on x86-64 is 4KB;
    // `MapViewOfFileEx` addresses must be aligned to the "memory allocation granularity" (64KB).
    const size_t ALIGN = 1LL<<16;
    bool allow_closures = allow_closures_u8 != 0;

    option_ref<object_ref> prev(oprev);
    object_ref cs_obj;
    if (prev) {
        cs_obj = prev.get_val();
    } else {
        // Derive a base address that is uniformly distributed but deterministic, and should most
        // likely work for `mmap` on all interesting platforms.
        // NOTE: an overlapping/non-compatible base address does not prevent the module from being
        // imported, merely from using `mmap` for that.
        // Start with a hash of the module name. While our string hash is a dubious 32-bit
        // algorithm, the mixing of multiple `Name` parts seems to result in a nicely distributed
        // 64-bit output.
        size_t base_addr = name(mod, true).hash();
        // x86-64 user space is currently limited to the lower 47 bits
        // (https://en.wikipedia.org/wiki/X86-64#Virtual_address_space_details). Keep out of the
        // ranges other allocators hand out, where a region could not be mapped in place: mimalloc
        // hints its arenas into [2 TiB, 30 TiB), PIE executables and `brk` heaps land around 85 to
        // 101 TiB, and with full ASLR Linux places thread stacks and libraries top-down from as low
        // as 112 TiB. [32 TiB, 80 TiB) is free of all three.
        base_addr = 0x200000000000 + base_addr % 0x300000000000;
        base_addr = base_addr & ~(ALIGN - 1);
        std::vector<region_view> dep_regions = extract_dep_regions(odep_regions);
        cs_obj = object_ref(mk_compactor(reinterpret_cast<void *>(base_addr),
                                         std::move(dep_regions), allow_closures));
    }

    object_compactor & compactor = *to_compactor(cs_obj.raw());

    char const * olean_fn = lean_string_cstr(ofname);
    // We first write to a temp file and then move it to the correct path (possibly deleting an
    // older file) so that we neither expose partially-written files nor modify possibly
    // memory-mapped files.
#ifdef LEAN_WINDOWS
    uint32_t pid = GetCurrentProcessId();
#else
    uint32_t pid = getpid();
#endif
    std::string olean_tmp_fn = std::string(olean_fn) + ".tmp." + std::to_string(pid);

    try {
#ifdef LEAN_WINDOWS
        std::ofstream out(olean_tmp_fn, std::ios_base::binary);

        if (!allow_closures) {
            // v2 path: just `[header][data]`, no extension, no trailer.
            // Compactor errors on closures.
            if (compactor.size() % ALIGN != 0) {
                compactor.alloc(ALIGN - (compactor.size() % ALIGN));
            }
            size_t file_offset = compactor.size();
            compactor.alloc(sizeof(olean_header));
            olean_header header = {};
            header.version = 2;
            header.base_addr = reinterpret_cast<size_t>(compactor.base_addr()) + file_offset;
            strncpy(header.lean_version, get_short_version_string().c_str(), sizeof(header.lean_version));
            strncpy(header.githash, LEAN_GITHASH, sizeof(header.githash));
            out.write(reinterpret_cast<char *>(&header), sizeof(header));

            compactor(odata, ofirst);
            out.write(static_cast<char const *>(compactor.data()) + file_offset + sizeof(olean_header),
                      compactor.size() - file_offset - sizeof(olean_header));
        } else {
            if (compactor.size() % ALIGN != 0) {
                compactor.alloc(ALIGN - (compactor.size() % ALIGN));
            }
            size_t file_offset = compactor.size();

            compactor.alloc(sizeof(olean_header));
            olean_header header = {};
            header.version = 3;
            header.base_addr = reinterpret_cast<size_t>(compactor.base_addr()) + file_offset;
            strncpy(header.lean_version, get_short_version_string().c_str(), sizeof(header.lean_version));
            strncpy(header.githash, LEAN_GITHASH, sizeof(header.githash));
            out.write(reinterpret_cast<char *>(&header), sizeof(header));

            compactor.alloc(sizeof(size_t));

            compactor(odata, ofirst);

            size_t data_offset = file_offset + sizeof(olean_header) + sizeof(size_t);
            size_t data_size = compactor.size() - data_offset;
            out.write(reinterpret_cast<char const *>(&data_size), sizeof(data_size));
            out.write(static_cast<char const *>(compactor.data()) + data_offset, data_size);

            std::vector<lib_info> used_libs = compactor.used_libs();
            std::vector<size_t> & all_offsets = compactor.closure_offsets();
            std::vector<uint64_t> file_offsets;
            file_offsets.reserve(all_offsets.size());
            for (size_t off : all_offsets) {
                file_offsets.push_back(static_cast<uint64_t>(off - data_offset));
            }
            all_offsets.clear();

            uint32_t num_closure_offsets = static_cast<uint32_t>(file_offsets.size());
            compactor.alloc(sizeof(num_closure_offsets));
            out.write(reinterpret_cast<char const *>(&num_closure_offsets), sizeof(num_closure_offsets));
            if (!file_offsets.empty()) {
                compactor.alloc(file_offsets.size() * sizeof(uint64_t));
                out.write(reinterpret_cast<char const *>(file_offsets.data()),
                          file_offsets.size() * sizeof(uint64_t));
            }

            compactor.alloc(lib_table_size(used_libs));
            write_lib_table(out, used_libs);
        }
        out.close();
        if (out.fail()) {
            throw exception((sstream() << "failed to create file").str());
        }
#else
        if (!allow_closures) {
            // v2 path: just `[header][data]`, no extension, no trailer.
            if (compactor.size() % ALIGN != 0) {
                compactor.alloc(ALIGN - (compactor.size() % ALIGN));
            }
            size_t file_offset = compactor.size();
            compactor.alloc(sizeof(olean_header));
            olean_header header = {};
            header.version = 2;
            header.base_addr = reinterpret_cast<size_t>(compactor.base_addr()) + file_offset;
            strncpy(header.lean_version, get_short_version_string().c_str(), sizeof(header.lean_version));
            strncpy(header.githash, LEAN_GITHASH, sizeof(header.githash));

            compactor(odata, ofirst);
            size_t data_offset = file_offset + sizeof(olean_header);
            size_t data_size = compactor.size() - data_offset;

            int raw_fd = open(olean_tmp_fn.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0666);
            if (raw_fd < 0) {
                throw exception((sstream() << "failed to create file: " << strerror(errno)).str());
            }
            bool ok = write_all(raw_fd, &header, sizeof(header))
                   && write_all(raw_fd, static_cast<char const *>(compactor.data()) + data_offset, data_size);
            int write_err = ok ? 0 : errno;
            if (close(raw_fd) != 0 && ok) {
                ok = false;
                write_err = errno;
            }
            if (!ok) {
                throw exception((sstream() << "failed to write file: " << strerror(write_err)).str());
            }
        } else {
            // v3 format
            // NOTE: each section's data MUST be reserved in the compactor buffer, even when
            // trailing the actual compactor data, so that any follow-up compaction stays in sync
            // instead of attempting to map on top of the trailing data.
            if (compactor.size() % ALIGN != 0) {
                compactor.alloc(ALIGN - (compactor.size() % ALIGN));
            }
            size_t file_offset = compactor.size();

            compactor.alloc(sizeof(olean_header));
            olean_header header = {};
            header.version = 3;
            header.base_addr = reinterpret_cast<size_t>(compactor.base_addr()) + file_offset;
            strncpy(header.lean_version, get_short_version_string().c_str(), sizeof(header.lean_version));
            strncpy(header.githash, LEAN_GITHASH, sizeof(header.githash));

            compactor.alloc(sizeof(size_t));

            compactor(odata, ofirst);

            size_t data_offset = file_offset + sizeof(olean_header) + sizeof(size_t);
            size_t data_size = compactor.size() - data_offset;

            // Read everything we need from the compactor buffer before the trailer `alloc`s below
            // may reallocate it.
            std::vector<lib_info> used_libs = compactor.used_libs();
            std::vector<size_t> & all_offsets = compactor.closure_offsets();
            std::vector<uint64_t> file_offsets;
            file_offsets.reserve(all_offsets.size());
            for (size_t off : all_offsets) {
                file_offsets.push_back(static_cast<uint64_t>(off - data_offset));
            }
            all_offsets.clear();

            uint32_t num_closure_offsets = static_cast<uint32_t>(file_offsets.size());
            size_t libs_sz = lib_table_size(used_libs);
            compactor.alloc(sizeof(num_closure_offsets));
            if (!file_offsets.empty()) {
                compactor.alloc(file_offsets.size() * sizeof(uint64_t));
            }
            compactor.alloc(libs_sz);

            // Pack fixed header + `data_size` together, write data directly, then pack trailer.
            char hdr_buf[sizeof(olean_header) + sizeof(size_t)];
            memcpy(hdr_buf, &header, sizeof(header));
            memcpy(hdr_buf + sizeof(header), &data_size, sizeof(data_size));

            std::vector<char> trailer;
            trailer.reserve(sizeof(num_closure_offsets) + file_offsets.size() * sizeof(uint64_t) + libs_sz);
            append_bytes(trailer, &num_closure_offsets, sizeof(num_closure_offsets));
            if (!file_offsets.empty()) {
                append_bytes(trailer, file_offsets.data(), file_offsets.size() * sizeof(uint64_t));
            }
            append_lib_table(trailer, used_libs);

            int raw_fd = open(olean_tmp_fn.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0666);
            if (raw_fd < 0) {
                throw exception((sstream() << "failed to create file: " << strerror(errno)).str());
            }
            bool ok = write_all(raw_fd, hdr_buf, sizeof(hdr_buf))
                   && write_all(raw_fd, static_cast<char const *>(compactor.data()) + data_offset, data_size)
                   && write_all(raw_fd, trailer.data(), trailer.size());
            int write_err = ok ? 0 : errno;
            if (close(raw_fd) != 0 && ok) {
                ok = false;
                write_err = errno;
            }
            if (!ok) {
                throw exception((sstream() << "failed to write file: " << strerror(write_err)).str());
            }
        }
#endif
    } catch (exception & ex) {
        std::remove(olean_tmp_fn.c_str());
        return io_result_mk_error((sstream() << "failed to write '" << olean_fn << "': " << ex.what()).str());
    }

    // Atomic rename
    while (std::rename(olean_tmp_fn.c_str(), olean_fn) != 0) {
#ifdef LEAN_WINDOWS
        if (errno == EEXIST) {
            // Memory-mapped files can be deleted starting with Windows 10 using "POSIX semantics".
            HANDLE h_olean_fn = CreateFile(olean_fn, GENERIC_READ | DELETE, FILE_SHARE_READ | FILE_SHARE_DELETE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
            if (h_olean_fn == INVALID_HANDLE_VALUE) {
                return io_result_mk_error((sstream() << "failed to open '" << olean_fn << "': " << GetLastError()).str());
            }
            FILE_DISPOSITION_INFO_EX fdi = { FILE_DISPOSITION_FLAG_DELETE | FILE_DISPOSITION_FLAG_POSIX_SEMANTICS };
            if (SetFileInformationByHandle(h_olean_fn, static_cast<FILE_INFO_BY_HANDLE_CLASS>(21) /* FileDispositionInfoEx */, &fdi, sizeof(fdi)) != 0) {
                lean_always_assert(CloseHandle(h_olean_fn));
                continue;
            } else {
                return io_result_mk_error((sstream() << "failed to delete '" << olean_fn << "': " << GetLastError()).str());
            }
        }
#endif
        return io_result_mk_error((sstream() << "failed to write '" << olean_fn << "': " << errno << " " << strerror(errno)).str());
    }

    return io_result_mk_ok(cs_obj.steal());
}

extern "C" LEAN_EXPORT object * lean_compacted_region_save(b_obj_arg ofname, b_obj_arg mod, b_obj_arg odata,
                                                           b_obj_arg odep_regions, obj_arg oprev,
                                                           uint8 allow_closures_u8, object *) {
    return compacted_region_save_core(ofname, mod, odata, odep_regions, oprev, allow_closures_u8, nullptr);
}

extern "C" LEAN_EXPORT object * lean_compacted_region_save_ordered(b_obj_arg ofname, b_obj_arg mod, b_obj_arg odata,
                                                                   b_obj_arg odep_regions, obj_arg oprev,
                                                                   uint8 allow_closures_u8, b_obj_arg ofirst, object *) {
    return compacted_region_save_core(ofname, mod, odata, odep_regions, oprev, allow_closures_u8, ofirst);
}

static object * mk_compacted_region(b_obj_arg ofname, object * root,
                                    char * buffer, size_t base_addr, size_t full_sz, bool is_mmap) {
    object * r = lean_alloc_ctor(0, 2, sizeof(size_t) * 3 + 1);
    lean_inc(ofname);
    lean_ctor_set(r, 0, ofname);
    lean_ctor_set(r, 1, root);
    lean_ctor_set_usize(r, 2, full_sz);
    lean_ctor_set_usize(r, 3, base_addr);
    // Integer subtraction: `root` may be below `buffer` (see `region_buffer`), and the two can be
    // unrelated allocations, so a pointer subtraction would be UB.
    lean_ctor_set_usize(r, 4, reinterpret_cast<uintptr_t>(root) - reinterpret_cast<uintptr_t>(buffer));
    lean_ctor_set_uint8(r, sizeof(void*) * 5, is_mmap ? 1 : 0);
    return r;
}

// Implements `Lean.CompactedRegion.read`. Loads a compacted region from disk. `odep_regions`
// carries `CompactedRegion`s whose address ranges must be known to resolve cross-region pointers
// in this file. Returns `(α × CompactedRegion)`, where `α` is the type the Lean caller asks the
// root to be interpreted as — the C side does no type checking and the caller is responsible for
// using a type compatible with what was saved (see `CompactedRegion.read`).
// Supports both `v2` and `v3` formats.
#if defined(LEAN_MMAP) && !defined(LEAN_WINDOWS)
/* Reads `size` bytes at offset 0 of `fd` into `buffer` across hardware threads using 2 MB-aligned
   chunks so adjacent threads never split a 2 MB transparent huge page folio. */
static bool read_parallel(int fd, char * buffer, size_t size) {
#if defined(POSIX_FADV_SEQUENTIAL)
    (void)posix_fadvise(fd, 0, static_cast<off_t>(size), POSIX_FADV_SEQUENTIAL);
#elif defined(F_RDAHEAD)
    (void)fcntl(fd, F_RDAHEAD, 1);
#endif
    const size_t MIN_CHUNK = 128ULL << 20;
    const size_t ALIGN_2M  = 2ULL << 20;
    size_t cores = std::max<size_t>(8, std::thread::hardware_concurrency());
    size_t threads = std::max<size_t>(1, std::min<size_t>(cores, size / MIN_CHUNK));
    if (threads <= 1) {
        return pread_all(fd, buffer, size, 0);
    }
    size_t chunk = (size + threads - 1) / threads;
    chunk = (chunk + ALIGN_2M - 1) & ~(ALIGN_2M - 1);
    std::vector<std::thread> workers;
    workers.reserve(threads);
    std::atomic<bool> ok(true);
    for (size_t t = 0; t < threads; t++) {
        size_t begin = t * chunk;
        if (begin >= size) break;
        size_t end = std::min(size, begin + chunk);
        workers.emplace_back([fd, buffer, begin, end, &ok]() {
            if (!pread_all(fd, buffer + begin, end - begin, static_cast<off_t>(begin))) {
                ok.store(false, std::memory_order_relaxed);
            }
        });
    }
    for (std::thread & w : workers) w.join();
    return ok.load(std::memory_order_relaxed);
}
#endif

#ifndef LEAN_WINDOWS
/* An import maps each part of every module it reads (`.olean`, and for a module of the module system or a file importing
   with IR its `.olean.server`, `.olean.private`, `.ir.sig` and `.ir`) and takes the pages by faults, one at a time on the
   importing thread. Files that are not in the page cache (after a reboot, a build or a copy) then cost an import several
   times its warm time: `import Mathlib` took 34-42 s cold against 2 s warm, 12 s with every part read ahead (S108d). So
   each part is advised to the kernel as a whole when it is opened, to be read asynchronously: the reads of all the parts
   an import opens overlap. The advice changes nothing that is read; `LEAN_OLEAN_READAHEAD=0` turns it off. */
static bool readahead_enabled() {
    static bool const enabled = [] {
        char const * v = getenv("LEAN_OLEAN_READAHEAD");
        return v == nullptr || (strcmp(v, "0") != 0 && strcmp(v, "false") != 0);
    }();
    return enabled;
}

static void advise_readahead(int fd, size_t size) {
    if (size == 0 || !readahead_enabled()) return;
#if defined(F_RDADVISE)
    struct radvisory ra;
    ra.ra_offset = 0;
    ra.ra_count = static_cast<int>(std::min<size_t>(size, static_cast<size_t>(INT_MAX)));
    (void)fcntl(fd, F_RDADVISE, &ra);
#elif defined(POSIX_FADV_WILLNEED)
    (void)posix_fadvise(fd, 0, static_cast<off_t>(size), POSIX_FADV_WILLNEED);
#else
    (void)fd;
#endif
}
#endif

namespace {
struct loaded_region {
    char *   buffer    = nullptr;
    size_t   full_sz   = 0;
    size_t   base_addr = 0;
    object * mod       = nullptr;
    bool     is_mmap   = false;
};

static void release_region_buffer(char * buffer, size_t full_sz, bool is_mmap) {
    if (!buffer) return;
    if (is_mmap) {
#ifdef LEAN_WINDOWS
        lean_always_assert(UnmapViewOfFile(buffer));
#else
        lean_always_assert(munmap(buffer, full_sz) == 0);
#endif
    } else {
        free_sized(buffer, full_sz);
    }
}

struct single_buffer_guard {
    char * & buffer;
    size_t   size;
    bool &   is_mmap;
    bool     armed = true;
    ~single_buffer_guard() {
        if (armed && buffer) {
            release_region_buffer(buffer, size, is_mmap);
            buffer = nullptr;
        }
    }
};

static bool all_deps_at_base_addr(b_obj_arg odep_regions) {
    size_t n = lean_array_size(odep_regions);
    for (size_t i = 0; i < n; i++) {
        b_obj_arg r = lean_array_get_core(odep_regions, i);
        if (reinterpret_cast<uintptr_t>(region_buffer(r)) != region_base_addr(r))
            return false;
    }
    return true;
}

static bool all_views_at_base_addr(region_view const * deps, size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (deps[i].begin != deps[i].base_addr) return false;
    }
    return true;
}

/* Opens, maps/reads, and relocates one compacted region file without registering it yet.
   Either `deps_views` (when `deps_views != nullptr`) or `odep_regions` provides the cross-region
   dependencies (extracted lazily only if relocation is actually needed). */
static object * load_region_core(b_obj_arg ofname, b_obj_arg odep_regions,
                                 region_view const * deps_views, size_t deps_count,
                                 bool in_memory, bool allow_missing,
                                 loaded_region & out, bool & out_missing) {
    out_missing = false;
    char const * olean_fn = lean_string_cstr(ofname);
    try {
#ifdef LEAN_WINDOWS
        HANDLE h_file = CreateFile(olean_fn, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_DELETE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
        if (h_file == INVALID_HANDLE_VALUE) {
            DWORD err = GetLastError();
            if (allow_missing && (err == ERROR_FILE_NOT_FOUND || err == ERROR_PATH_NOT_FOUND)) {
                out_missing = true;
                return nullptr;
            }
            return io_result_mk_error((sstream() << "failed to open file '" << olean_fn << "': " << err).str());
        }
        int raw_fd = _open_osfhandle((intptr_t)h_file, _O_RDONLY);
        if (raw_fd == -1) {
            CloseHandle(h_file);
            return io_result_mk_error((sstream() << "failed to convert handle to fd for '" << olean_fn << "'").str());
        }
        file_descriptor fd(raw_fd);
#else
        file_descriptor fd(open(olean_fn, O_RDONLY));
        if (!fd) {
            // A missing file is a typed error (or `none` when `allow_missing`) so callers can probe
            // optional artifacts with the read itself instead of a separate existence check.
            if (errno == ENOENT) {
                if (allow_missing) {
                    out_missing = true;
                    return nullptr;
                }
                return io_result_mk_error(decode_io_error(errno, ofname));
            }
            return io_result_mk_error((sstream() << "failed to open file '" << olean_fn << "': " << strerror(errno)).str());
        }
#endif

        struct stat st;
        if (fstat(fd.get(), &st) == -1) {
            return io_result_mk_error((sstream() << "failed to stat file '" << olean_fn << "': " << strerror(errno)).str());
        }
        size_t size = static_cast<size_t>(st.st_size);
#ifndef LEAN_WINDOWS
        // `in_memory` reads the whole file below anyway, in parallel.
        if (!in_memory) advise_readahead(fd.get(), size);
#endif

        olean_header default_header = {};
        olean_header header;
        ssize_t read_size = readn(fd.get(), &header, sizeof(header));
        if (read_size < 0) {
            return io_result_mk_error((sstream() << "failed to read file '" << olean_fn << "': " << strerror(errno)).str());
        }
        if (read_size != static_cast<ssize_t>(sizeof(header))
            || memcmp(header.marker, default_header.marker, sizeof(header.marker)) != 0) {
            return io_result_mk_error((sstream() << "failed to read file '" << olean_fn << "', invalid header").str());
        }
        if ((header.version != 2 && header.version != 3) || header.flags != default_header.flags
#ifdef LEAN_CHECK_OLEAN_VERSION
            || strncmp(header.githash, LEAN_GITHASH, sizeof(header.githash)) != 0
#endif
        ) {
            return io_result_mk_error((sstream() << "failed to read file '" << olean_fn << "', incompatible header").str());
        }
        char * base_addr = reinterpret_cast<char *>(header.base_addr);

        char * buffer = nullptr;
        bool is_mmap = false;
        single_buffer_guard buf_guard{buffer, size, is_mmap};

        // Map file COW-writable. The fallback walk in `region_reader::read()` writes
        // fixed pointers back into the region's memory when any dep region didn't land at its
        // saved `base_addr`, so the mapping must be writable. `v3` files additionally patch
        // closure fn pointers in place. Unwritten pages remain shared with the page cache under
        // `MAP_PRIVATE` regardless of protection, so `PROT_WRITE` is free when no fixup happens.
#ifdef LEAN_MMAP
#ifdef LEAN_WINDOWS
        (void)in_memory;
        HANDLE h_map = CreateFileMapping(h_file, NULL, PAGE_WRITECOPY, 0, 0, NULL);
        if (h_map != NULL) {
            // `FILE_MAP_COPY` already implies read+copy-on-write; OR'ing with `FILE_MAP_READ`
            // silently degrades the mapping to read-only and turns the fix-up walk's pointer
            // writes into access violations.
            buffer = static_cast<char *>(MapViewOfFileEx(h_map, FILE_MAP_COPY, 0, 0, 0, base_addr));
            lean_always_assert(CloseHandle(h_map));
            if (buffer && buffer == base_addr) {
                is_mmap = true;
            } else if (buffer) {
                lean_always_assert(UnmapViewOfFile(buffer));
                buffer = nullptr;
            }
        }
#else
        // On Linux 4.17+ kernels, `MAP_FIXED_NOREPLACE` makes the kernel atomically reject the
        // mapping if `base_addr` is already taken; older kernels silently ignore the bit. macOS
        // doesn't expose the flag at all (see top-of-file fallback). The post-check + cleanup
        // `munmap` handles every "did not land at `base_addr`" case uniformly.
        int mmap_flags = MAP_PRIVATE
#ifdef MAP_FIXED_NOREPLACE
            | MAP_FIXED_NOREPLACE
#endif
            ;
        if (in_memory) {
            // `in_memory`: map anonymous memory directly at `base_addr` (avoiding a wasted file
            // `mmap` + `munmap`), advise for transparent huge pages on Linux, and read in parallel.
            buffer = static_cast<char *>(mmap(base_addr, size, PROT_READ | PROT_WRITE,
                mmap_flags | MAP_ANONYMOUS, -1, 0));
            if (buffer != MAP_FAILED && buffer == base_addr) {
                is_mmap = true;
#ifdef MADV_HUGEPAGE
                madvise(buffer, size, MADV_HUGEPAGE);
#endif
                if (!read_parallel(fd.get(), buffer, size)) {
                    return io_result_mk_error((sstream() << "failed to read '" << olean_fn << "'").str());
                }
            } else {
                if (buffer != MAP_FAILED) munmap(buffer, size);
                buffer = nullptr;
            }
        } else {
            buffer = static_cast<char *>(mmap(base_addr, size, PROT_READ | PROT_WRITE,
                mmap_flags, fd.get(), 0));
            if (buffer != MAP_FAILED && buffer == base_addr) {
                is_mmap = true;
            } else {
                if (buffer != MAP_FAILED) munmap(buffer, size);
                buffer = nullptr;
            }
        }
#endif
#else
        (void)in_memory;
#endif

        if (!buffer) {
            buffer = static_cast<char *>(malloc(size));
            if (!buffer) lean_internal_panic_out_of_memory();
            lseek(fd.get(), 0, SEEK_SET);
            ssize_t r = readn(fd.get(), buffer, size);
            if (r < 0 || r != static_cast<ssize_t>(size)) {
                return io_result_mk_error((sstream() << "failed to read file '" << olean_fn << "'").str());
            }
        }

        // Fast path: v2 file landed at its saved `base_addr` and all dep regions landed at theirs.
        // Skip `std::vector<region_view>` and `region_reader` entirely.
        if (header.version == 2 && buffer == base_addr) {
            bool deps_ok = deps_views ? all_views_at_base_addr(deps_views, deps_count)
                                      : all_deps_at_base_addr(odep_regions);
            if (deps_ok) {
                size_t data_section_off = sizeof(olean_header);
                size_t data_section_sz = size - data_section_off;
                object * mod = data_section_sz == 0
                    ? nullptr
                    : *reinterpret_cast<object_offset *>(buffer + data_section_off);
                buf_guard.armed = false;
                out = loaded_region{buffer, size, reinterpret_cast<size_t>(base_addr), mod, is_mmap};
                return nullptr;
            }
        }

        // v3 format, default data otherwise
        std::vector<std::pair<size_t, ptrdiff_t>> lib_relocs;
        std::vector<size_t> closure_offsets;
        size_t data_section_off = sizeof(olean_header);
        size_t data_section_sz = size - sizeof(olean_header);
        if (header.version == 3) {
            char const * p = buffer + sizeof(olean_header);
            size_t data_size;
            memcpy(&data_size, take(p, buffer + size, sizeof(data_size)), sizeof(data_size));
            data_section_off = sizeof(olean_header) + sizeof(size_t);
            data_section_sz = data_size;
            take(p, buffer + size, data_size);
            read_v3_trailer(p, buffer + size, closure_offsets, lib_relocs);
        }

        std::vector<region_view> dep_regions;
        if (deps_views) {
            dep_regions.assign(deps_views, deps_views + deps_count);
        } else {
            dep_regions = extract_dep_regions(odep_regions);
        }

        region_reader reader(
            data_section_sz, buffer + data_section_off,
            base_addr + data_section_off,
            std::move(dep_regions),
            std::move(lib_relocs), std::move(closure_offsets));
        object * mod = reader.read();
        buf_guard.armed = false;
        out = loaded_region{buffer, size, reinterpret_cast<size_t>(base_addr), mod, is_mmap};
        return nullptr;
    } catch (exception & ex) {
        return io_result_mk_error((sstream() << "failed to read '" << olean_fn << "': " << ex.what()).str());
    }
}

static void register_lsan_region(loaded_region const & lr) {
    // A `--incr-load` snapshot bakes the whole environment into the region, including mutable
    // `IO.Ref`s (e.g. each `RealizationContext.realizeMapRef`). Register mmap regions as LSan roots
    // and ignore malloc fallback buffers (owned by `CompactedRegion`).
#if defined(__has_feature)
#if __has_feature(address_sanitizer)
    if (lr.is_mmap)
        __lsan_register_root_region(lr.buffer, lr.full_sz);
    else
        __lsan_ignore_object(lr.buffer);
#endif
#else
    (void)lr;
#endif
}
}

static object * compacted_region_read(b_obj_arg ofname, b_obj_arg odep_regions, bool in_memory) {
    loaded_region lr;
    bool missing = false;
    if (object * err = load_region_core(ofname, odep_regions, nullptr, 0, in_memory, false, lr, missing)) {
        return err;
    }
    register_lsan_region(lr);
    // Prefetching only pays off for file-backed mappings: `in_memory` and `malloc` are already resident.
    register_compacted_region(lr.buffer, lr.full_sz, lr.is_mmap && !in_memory);
    object * pair = alloc_cnstr(0, 2, 0);
    cnstr_set(pair, 0, lr.mod);
    // The Lean region is framed by its whole mapping (`buffer`, `base_addr` = the mapped-at
    // logical address, `size` = the file size), not the inner data section.
    cnstr_set(pair, 1, mk_compacted_region(ofname, lr.mod,
        lr.buffer, lr.base_addr, lr.full_sz, lr.is_mmap));
    return io_result_mk_ok(pair);
}

/* Reads a dependency-chained sequence of compacted region files `ofnames` (where file `i` depends
   on files `0 .. i-1`), registering all parts under a single `region_registry` lock.
   When `allow_missing_first != 0` and `ofnames[0]` does not exist, returns `ok none` without
   constructing or throwing an `IO.Error`. */
extern "C" LEAN_EXPORT object * lean_compacted_region_read_module_parts(
        b_obj_arg ofnames, uint8 allow_missing_first, object *) {
    size_t n = lean_array_size(ofnames);
    if (n == 0) {
        return io_result_mk_ok(mk_option_some(lean_alloc_array(0, 0)));
    }
    buffer<loaded_region, 4> loaded;
    buffer<region_view, 4>   deps;
    struct batch_guard {
        buffer<loaded_region, 4> & items;
        bool armed = true;
        ~batch_guard() {
            if (armed) {
                for (loaded_region const & lr : items) {
                    release_region_buffer(lr.buffer, lr.full_sz, lr.is_mmap);
                }
            }
        }
    } guard{loaded};

    bool any_mmap = false;
    for (size_t i = 0; i < n; i++) {
        b_obj_arg ofname = lean_array_get_core(ofnames, i);
        loaded_region lr;
        bool missing = false;
        object * err = load_region_core(
            ofname, nullptr, deps.data(), deps.size(),
            /*in_memory=*/false, /*allow_missing=*/(i == 0 && allow_missing_first != 0),
            lr, missing);
        if (missing) {
            guard.armed = false;
            return io_result_mk_ok(mk_option_none());
        }
        if (err) {
            return err;
        }
        any_mmap |= lr.is_mmap;
        loaded.push_back(lr);
        deps.push_back(region_view{lr.buffer, lr.full_sz, reinterpret_cast<void *>(lr.base_addr)});
    }

    for (loaded_region const & lr : loaded) {
        register_lsan_region(lr);
    }
    register_compacted_regions(deps.data(), deps.size(), any_mmap);

    object * arr = lean_alloc_array(n, n);
    for (size_t i = 0; i < n; i++) {
        b_obj_arg ofname = lean_array_get_core(ofnames, i);
        loaded_region const & lr = loaded[i];
        object * pair = alloc_cnstr(0, 2, 0);
        cnstr_set(pair, 0, lr.mod);
        cnstr_set(pair, 1, mk_compacted_region(ofname, lr.mod,
            lr.buffer, lr.base_addr, lr.full_sz, lr.is_mmap));
        lean_array_set_core(arr, i, pair);
    }
    guard.armed = false;
    return io_result_mk_ok(mk_option_some(arr));
}

extern "C" LEAN_EXPORT object * lean_compacted_region_read(b_obj_arg ofname, b_obj_arg odep_regions, object *) {
    return compacted_region_read(ofname, odep_regions, false);
}

// Implements `Lean.CompactedRegion.readInMemory`: like `read`, with the region copied into
// anonymous memory at its saved address (see `in_memory` above).
extern "C" LEAN_EXPORT object * lean_compacted_region_read_in_memory(b_obj_arg ofname, b_obj_arg odep_regions, object *) {
#if defined(LEAN_WINDOWS)
    return compacted_region_read(ofname, odep_regions, false);
#else
    return compacted_region_read(ofname, odep_regions, true);
#endif
}

void drop_region_memos();   // used_constants.cpp

extern "C" LEAN_EXPORT obj_res lean_compacted_region_free(obj_arg region, object *) {
    drop_region_memos();
    char * buffer = region_buffer(region);
    size_t full_sz = region_size(region);
    bool is_mmap = lean_ctor_get_uint8(region, sizeof(void*) * 5) != 0;
    // `root` points into the buffer we are about to release. Overwrite it with a scalar so that
    // decrementing this structure now, or any reference to it that outlives the `free` (e.g. one
    // still sitting in `env.header.regions`), does not dereference freed memory. The old value is a
    // refcount-free buffer object, so it needs no decrement.
    lean_ctor_set(region, 1, lean_box(0));
    lean_dec_ref(region);
    unregister_compacted_region(buffer, full_sz);
    if (is_mmap) {
#if defined(__has_feature)
#if __has_feature(address_sanitizer)
        __lsan_unregister_root_region(buffer, full_sz);
#endif
#endif
#ifdef LEAN_WINDOWS
        lean_always_assert(UnmapViewOfFile(buffer));
#else
        lean_always_assert(munmap(buffer, full_sz) == 0);
#endif
    } else {
        free_sized(buffer, full_sz);
    }
    return lean_io_result_mk_ok(lean_box(0));
}

#if !defined(LEAN_WINDOWS)
namespace {
/* One region file of a snapshot image: a dependency `.olean` part or the snapshot itself. */
struct image_part {
    std::string path;
    uint8_t     version = 2;
    size_t      base_addr = 0;  // saved address of the file start
    size_t      data_off = 0;   // file offset of the data section; its first word is the root
    size_t      data_size = 0;
    size_t      image_off = 0;  // offset of the data section's copy within the image data
    std::vector<size_t> closure_offsets;
    std::vector<std::pair<size_t, ptrdiff_t>> lib_relocs;
};

/* Reads `p.path`'s header and, for a v3 file, its trailer. */
static void read_image_part_header(image_part & p, std::vector<lib_info> const * cached_raw_libs) {
    file_descriptor fd(open(p.path.c_str(), O_RDONLY));
    if (!fd) throw exception((sstream() << "failed to open '" << p.path << "': " << strerror(errno)).str());
    struct stat st;
    if (fstat(fd.get(), &st) == -1) throw exception((sstream() << "failed to stat '" << p.path << "'").str());
    olean_header default_header = {}, header;
    if (readn(fd.get(), &header, sizeof(header)) != static_cast<ssize_t>(sizeof(header))
        || memcmp(header.marker, default_header.marker, sizeof(header.marker)) != 0
        || (header.version != 2 && header.version != 3))
        throw exception((sstream() << "'" << p.path << "' is not a compacted region file").str());
    p.version = header.version;
    p.base_addr = header.base_addr;
    size_t size = static_cast<size_t>(st.st_size);
    if (header.version == 2) {
        p.data_off = sizeof(olean_header);
        p.data_size = size - p.data_off;
        return;
    }
    size_t data_size;
    if (readn(fd.get(), &data_size, sizeof(data_size)) != static_cast<ssize_t>(sizeof(data_size)))
        throw exception((sstream() << "failed to read '" << p.path << "'").str());
    p.data_off = sizeof(olean_header) + sizeof(size_t);
    p.data_size = data_size;
    size_t trailer_off = p.data_off + data_size;
    if (data_size > size || trailer_off > size)
        throw exception((sstream() << "'" << p.path << "' is shorter than what was saved in it").str());
    std::vector<char> trailer(size - trailer_off);
    if (!trailer.empty() && !pread_all(fd.get(), trailer.data(), trailer.size(), static_cast<off_t>(trailer_off)))
        throw exception((sstream() << "failed to read '" << p.path << "'").str());
    read_v3_trailer(trailer.data(), trailer.data() + trailer.size(),
                    p.closure_offsets, p.lib_relocs, cached_raw_libs);
}

/* Copies `p`'s data section to `dst` and relocates it there, resolving pointers into `deps`.
   Returns the relocated root. */
static object * place_image_part(image_part const & p, char * dst, std::vector<region_view> const & deps) {
    file_descriptor fd(open(p.path.c_str(), O_RDONLY));
    if (!fd || (p.data_size > 0 && !pread_all(fd.get(), dst, p.data_size, static_cast<off_t>(p.data_off))))
        throw exception((sstream() << "failed to read '" << p.path << "'").str());
    region_reader reader(p.data_size, dst, reinterpret_cast<void *>(p.base_addr + p.data_off),
                         deps, p.lib_relocs, p.closure_offsets);
    object * root = reader.read();
    // The part's root word is not an object; an empty constructor keeps the data a plain object
    // sequence, which the reader's relocation walk needs.
    lean_set_non_heap_header(reinterpret_cast<lean_object *>(dst), sizeof(lean_object), 0, 0);
    return root;
}

/* Reserves `size` bytes at a fixed address derived from `seed`, in the band no allocator uses
   (see `lean_compacted_region_save`). */
static char * reserve_image_arena(size_t seed, size_t size) {
    // 2 MB: a page cache or tmpfs holding the image in huge folios can then map it by PMD, which
    // makes forking the workers and their first touches of it far cheaper than 4 KB entries.
    const size_t ALIGN = 1ULL << 21;
    size_t base = 0x200000000000ULL + (seed % 0x300000000000ULL) / ALIGN * ALIGN;
    for (unsigned attempt = 0; attempt < 64; attempt++, base += 0x10000000000ULL) {
        int flags = MAP_PRIVATE | MAP_ANONYMOUS
#ifdef MAP_FIXED_NOREPLACE
            | MAP_FIXED_NOREPLACE
#endif
            ;
        void * r = mmap(reinterpret_cast<void *>(base), size, PROT_READ | PROT_WRITE, flags, -1, 0);
        if (r == reinterpret_cast<void *>(base)) return static_cast<char *>(r);
        if (r != MAP_FAILED) munmap(r, size);
    }
    throw exception("could not reserve an address range for the snapshot image");
}

struct arena_guard {
    char * ptr = nullptr;
    size_t sz  = 0;
    void reset() {
        if (ptr) {
            munmap(ptr, sz);
            ptr = nullptr;
            sz  = 0;
        }
    }
    ~arena_guard() { reset(); }
};
}

/* Implements `Lean.Elab.packSnapshotImage`: rebases every region file of `ogroups` (each inner
   array a dependency chain, in load order) and then the snapshot `osnapshot`, which depends on all
   of them, into one v3 region file at `oimage`. The image maps with a single `mmap` and, at its
   saved address, without a fixup walk. Its data stays a valid object sequence, so the ordinary
   reader can still relocate it when that address is taken. */
extern "C" LEAN_EXPORT object * lean_pack_snapshot_image(b_obj_arg oimage, b_obj_arg osnapshot,
                                                         b_obj_arg ogroups, object *) {
    char const * image_fn = lean_string_cstr(oimage);
    try {
        size_t num_groups = lean_array_size(ogroups);
        std::vector<std::vector<image_part>> groups;
        groups.reserve(num_groups);
        std::vector<image_part *> all_parts;
        for (size_t g = 0; g < num_groups; g++) {
            b_obj_arg og = lean_array_get_core(ogroups, g);
            size_t gn = lean_array_size(og);
            groups.emplace_back();
            groups.back().reserve(gn);
            for (size_t i = 0; i < gn; i++) {
                image_part p;
                p.path = lean_string_cstr(lean_array_get_core(og, i));
                groups.back().push_back(std::move(p));
            }
        }
        image_part snapshot;
        snapshot.path = lean_string_cstr(osnapshot);

        // Collect pointers after `groups` vectors have finalized their storage.
        for (auto & g : groups) {
            for (auto & p : g) all_parts.push_back(&p);
        }
        all_parts.push_back(&snapshot);

        // Query loaded libraries once (without `stat`ing every library) so header workers never
        // contend on dyld/dl_iterate_phdr.
        std::vector<lib_info> raw_libs = get_loaded_libs_raw();

        size_t hw = std::max<size_t>(1, std::thread::hardware_concurrency());
        size_t max_threads = std::min<size_t>(hw, 16);

        // Pass 1: read headers and v3 trailers in parallel.
        if (all_parts.size() < 4 || max_threads <= 1) {
            for (image_part * p : all_parts) {
                read_image_part_header(*p, &raw_libs);
            }
        } else {
            size_t threads = std::min(max_threads, all_parts.size());
            std::atomic<size_t> next_idx{0};
            std::atomic<bool> failed{false};
            std::mutex err_mtx;
            std::string first_err;
            std::vector<std::thread> workers;
            workers.reserve(threads);
            for (size_t t = 0; t < threads; t++) {
                workers.emplace_back([&]() {
                    while (!failed.load(std::memory_order_relaxed)) {
                        size_t i = next_idx.fetch_add(1, std::memory_order_relaxed);
                        if (i >= all_parts.size()) break;
                        try {
                            read_image_part_header(*all_parts[i], &raw_libs);
                        } catch (exception & ex) {
                            if (!failed.exchange(true, std::memory_order_acq_rel)) {
                                std::lock_guard<std::mutex> lk(err_mtx);
                                first_err = ex.what();
                            }
                            return;
                        } catch (std::exception & ex) {
                            if (!failed.exchange(true, std::memory_order_acq_rel)) {
                                std::lock_guard<std::mutex> lk(err_mtx);
                                first_err = ex.what();
                            }
                            return;
                        }
                    }
                });
            }
            for (std::thread & w : workers) w.join();
            if (failed.load(std::memory_order_acquire)) {
                throw exception(first_err);
            }
        }

        // Layout: the image root word, then every data section at an 8-byte boundary.
        size_t data_total = sizeof(object *);
        auto place = [&](image_part & p) {
            data_total = (data_total + 7) & ~size_t(7);
            p.image_off = data_total;
            data_total += p.data_size;
        };
        for (auto & g : groups) for (auto & p : g) place(p);
        place(snapshot);
        const size_t header_size = sizeof(olean_header) + sizeof(size_t);
        size_t map_size = (header_size + data_total + 0xffff) & ~size_t(0xffff);
        size_t image_fn_len = strlen(image_fn);
        char * arena = reserve_image_arena(
            hash_str(image_fn_len, reinterpret_cast<unsigned char const *>(image_fn), 11), map_size);
        // Unmapped on every way out, a failure to read a part or to write the image included (B644).
        arena_guard arena_cleanup{arena, map_size};
        char * data = arena + header_size;

        // Precompute `all_views` deterministically before parallel placement.
        std::vector<region_view> all_views;
        all_views.reserve(all_parts.size());
        for (auto const & g : groups) {
            for (auto const & p : g) {
                all_views.push_back(region_view{
                    data + p.image_off, p.data_size,
                    reinterpret_cast<void *>(p.base_addr + p.data_off)
                });
            }
        }

        // Pass 2: each group is an independent dependency chain targeting disjoint slices of `data`.
        if (groups.size() < 2 || max_threads <= 1) {
            for (auto const & g : groups) {
                std::vector<region_view> deps;
                deps.reserve(g.size());
                for (auto const & p : g) {
                    place_image_part(p, data + p.image_off, deps);
                    deps.push_back(region_view{
                        data + p.image_off, p.data_size,
                        reinterpret_cast<void *>(p.base_addr + p.data_off)
                    });
                }
            }
        } else {
            size_t threads = std::min(max_threads, groups.size());
            std::atomic<size_t> next_g{0};
            std::atomic<bool> failed{false};
            std::mutex err_mtx;
            std::string first_err;
            std::vector<std::thread> workers;
            workers.reserve(threads);
            for (size_t t = 0; t < threads; t++) {
                workers.emplace_back([&]() {
                    std::vector<region_view> deps;
                    while (!failed.load(std::memory_order_relaxed)) {
                        size_t g_idx = next_g.fetch_add(1, std::memory_order_relaxed);
                        if (g_idx >= groups.size()) break;
                        try {
                            auto const & g = groups[g_idx];
                            deps.clear();
                            for (auto const & p : g) {
                                place_image_part(p, data + p.image_off, deps);
                                deps.push_back(region_view{
                                    data + p.image_off, p.data_size,
                                    reinterpret_cast<void *>(p.base_addr + p.data_off)
                                });
                            }
                        } catch (exception & ex) {
                            if (!failed.exchange(true, std::memory_order_acq_rel)) {
                                std::lock_guard<std::mutex> lk(err_mtx);
                                first_err = ex.what();
                            }
                            return;
                        } catch (std::exception & ex) {
                            if (!failed.exchange(true, std::memory_order_acq_rel)) {
                                std::lock_guard<std::mutex> lk(err_mtx);
                                first_err = ex.what();
                            }
                            return;
                        }
                    }
                });
            }
            for (std::thread & w : workers) w.join();
            if (failed.load(std::memory_order_acquire)) {
                throw exception(first_err);
            }
        }

        object * root = place_image_part(snapshot, data + snapshot.image_off, all_views);
        *reinterpret_cast<object **>(data) = root;

        std::vector<uint64_t> closure_offsets;
        for (auto const & g : groups)
            for (auto const & p : g)
                for (size_t off : p.closure_offsets) closure_offsets.push_back(p.image_off + off);
        for (size_t off : snapshot.closure_offsets) closure_offsets.push_back(snapshot.image_off + off);

        // The libraries whose code the image's closures point into, at this process's addresses.
        // Only stamp the few matched libraries instead of `stat`ing every loaded library.
        std::vector<lib_info> used;
        if (!closure_offsets.empty()) {
            std::vector<bool> is_used(raw_libs.size(), false);
            for (uint64_t off : closure_offsets) {
                size_t fn = reinterpret_cast<size_t>(*reinterpret_cast<void **>(data + off));
                auto it = std::upper_bound(raw_libs.begin(), raw_libs.end(), fn,
                    [](size_t a, lib_info const & l) { return a < l.base_addr; });
                if (it == raw_libs.begin()) throw exception("closure function pointer does not belong to any loaded library");
                is_used[static_cast<size_t>((it - 1) - raw_libs.begin())] = true;
            }
            for (size_t i = 0; i < raw_libs.size(); i++) {
                if (is_used[i]) used.push_back({raw_libs[i].base_addr, stamp_lib_id(raw_libs[i].id)});
            }
        }

        std::string tmp_fn = std::string(image_fn) + ".tmp." + std::to_string(getpid());
        {
            olean_header header = {};
            header.version = 3;
            header.base_addr = reinterpret_cast<size_t>(arena);
            strncpy(header.lean_version, get_short_version_string().c_str(), sizeof(header.lean_version));
            strncpy(header.githash, LEAN_GITHASH, sizeof(header.githash));

            char hdr_buf[sizeof(olean_header) + sizeof(size_t)];
            memcpy(hdr_buf, &header, sizeof(header));
            memcpy(hdr_buf + sizeof(header), &data_total, sizeof(data_total));

            uint32_t n = static_cast<uint32_t>(closure_offsets.size());
            std::vector<char> trailer;
            trailer.reserve(sizeof(n) + closure_offsets.size() * sizeof(uint64_t) + lib_table_size(used));
            append_bytes(trailer, &n, sizeof(n));
            if (n) append_bytes(trailer, closure_offsets.data(), closure_offsets.size() * sizeof(uint64_t));
            append_lib_table(trailer, used);

            // The reason goes into the message (B644): a full disk, a missing or read-only directory and a file size
            // limit otherwise all read "failed to write the image file".
            int raw_fd = open(tmp_fn.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0666);
            if (raw_fd < 0) {
                throw exception((sstream() << "failed to create the image file: " << strerror(errno)).str());
            }
            bool ok = write_all(raw_fd, hdr_buf, sizeof(hdr_buf))
                   && write_all(raw_fd, data, data_total)
                   && write_all(raw_fd, trailer.data(), trailer.size());
            int write_err = ok ? 0 : errno;
            if (close(raw_fd) != 0 && ok) {
                ok = false;
                write_err = errno;
            }
            if (!ok) {
                std::remove(tmp_fn.c_str());
                if (write_err != 0)
                    throw exception((sstream() << "failed to write the image file: " << strerror(write_err)).str());
                throw exception("failed to write the image file");
            }
        }
        arena_cleanup.reset();
        if (std::rename(tmp_fn.c_str(), image_fn) != 0) {
            int err = errno;
            std::remove(tmp_fn.c_str());
            throw exception((sstream() << "failed to rename '" << tmp_fn << "': " << strerror(err)).str());
        }
        return io_result_mk_ok(box(0));
    } catch (exception & ex) {
        return io_result_mk_error((sstream() << "failed to pack '" << image_fn << "': " << ex.what()).str());
    }
}
#else
extern "C" LEAN_EXPORT object * lean_pack_snapshot_image(b_obj_arg oimage, b_obj_arg, b_obj_arg, object *) {
    return io_result_mk_error((sstream() << "failed to pack '" << lean_string_cstr(oimage)
                                         << "': snapshot images are not supported on Windows").str());
}
#endif

}
