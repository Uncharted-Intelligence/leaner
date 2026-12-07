rm -rf .lake
LEAN_ABORT_ON_PANIC=1 lake build

# Lake's artifact cache (`lake cache put`/`get`) and Mathlib's `cache` move `.olean` files as
# `leantar` archives, and `leantar` writes each file back in the order Lean's compactor writes it.
# A file written in another order comes back with other bytes, so under another hash, and every
# module that imports it misses the cache and is rebuilt. Archive and unpack each module's files
# as Lake does, and compare them with the originals.
lib=.lake/build/lib/lean
out=.lake/ltar
mkdir "$out"
for mod in OleanLtar/Basic OleanLtar/Public OleanLtar; do
  name=${mod//\//.}
  files=()
  for ext in olean olean.server olean.private; do
    if [ -f "$lib/$mod.$ext" ]; then files+=(-i 0 "$mod.$ext"); fi
  done
  leantar -C "$lib" "$out/$name.ltar" "$mod.trace" "${files[@]}"
  mkdir "$out/$name"
  leantar -C "$out/$name" -x "$out/$name.ltar"
  for ((i = 2; i < ${#files[@]}; i += 3)); do
    file=${files[$i]}
    if ! cmp "$lib/$file" "$out/$name/$file"; then
      echo "$file changes in a leantar archive"
      exit 1
    fi
  done
done
[ -f "$lib/OleanLtar/Public.olean.private" ] || { echo "OleanLtar/Public has no .olean.private"; exit 1; }
