# syntax=docker/dockerfile:1
# Static musl build for the machine's native architecture (x86_64 or aarch64).
FROM rust:1.101-bookworm AS builder
WORKDIR /src

# Dependencies first, so their build is cached while src/ changes.
COPY Cargo.toml Cargo.lock ./
RUN mkdir -p src \
 && printf 'fn main() {}\n' > src/main.rs \
 && arch="$(uname -m)" \
 && rustup target add "${arch}-unknown-linux-musl" \
 && cargo build --release --locked --target "${arch}-unknown-linux-musl"

COPY src ./src
# COPY keeps the source mtimes, which can be older than the dummy build above, and
# cargo would then treat the crate as fresh. Touch the crate root and remove the dummy
# binary so the real program is always compiled and installed.
RUN arch="$(uname -m)" \
 && touch src/main.rs \
 && rm -f "target/${arch}-unknown-linux-musl/release/roadrash-relay" \
 && cargo build --release --locked --target "${arch}-unknown-linux-musl" \
 && install -Dm 0755 "target/${arch}-unknown-linux-musl/release/roadrash-relay" /out/roadrash-relay

FROM scratch
COPY --from=builder /out/roadrash-relay /roadrash-relay
USER 65532:65532
EXPOSE 7995/udp
HEALTHCHECK --interval=30s --timeout=5s --start-period=5s --retries=3 \
  CMD ["/roadrash-relay", "healthcheck"]
ENTRYPOINT ["/roadrash-relay"]
