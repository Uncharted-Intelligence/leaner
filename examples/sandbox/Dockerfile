FROM ubuntu:24.04

RUN apt-get update && apt-get install -y --no-install-recommends \
    ca-certificates \
    curl \
    libgmp10 \
    libuv1t64 \
    libssl3t64 \
    python3 \
  && rm -rf /var/lib/apt/lists/*

RUN useradd --create-home --shell /usr/sbin/nologin leaner
USER leaner
WORKDIR /home/leaner

ARG LEANER_TOOLCHAIN=all
RUN curl -fsSL https://raw.githubusercontent.com/Uncharted-Intelligence/leaner/main/install.sh -o /tmp/leaner-install.sh \
 && LEANER_TOOLCHAIN="${LEANER_TOOLCHAIN}" sh /tmp/leaner-install.sh \
 && rm -f /tmp/leaner-install.sh
ENV PATH="/home/leaner/.leaner/bin:/home/leaner/.leaner/current/bin:${PATH}"

ENTRYPOINT []
CMD ["leaner", "serve", "--strict"]
