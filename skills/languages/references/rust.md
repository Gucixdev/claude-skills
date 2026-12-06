# rust

His rule (2026-12-06): **no `unsafe` in Rust.** The craft agrees as a default for application code and disagrees as an
absolute. This part holds the rule as he wants it, with the one place the craft needs an exception.

## What is checked (run 2026-12-06 with rustc 1.100, cargo, clippy installed)

- `rustc --edition 2024` accepts the 2024 edition on this toolchain. A crate sets `edition = "2024"` and, when it must
  build on an older compiler, `rust-version = "X.Y"` (Cargo checks it).
- `#![forbid(unsafe_code)]` makes every `unsafe` block a compile error, and **cannot be relaxed lower in the crate**: an
  `#[allow(unsafe_code)]` on a module under it is itself an error (E0453, "overruled by previous forbid"). With
  `#![deny(unsafe_code)]` the same module compiles.

## The rule

1. Every crate of his: `unsafe_code = "forbid"`. Written once for a workspace and inherited (Cargo book, workspaces, Rust
   1.74 and later):

   ```toml
   # root Cargo.toml
   [workspace.lints.rust]
   unsafe_code = "forbid"

   # each member's Cargo.toml - without this table the lint is NOT inherited
   [lints]
   workspace = true
   ```

   A single crate: `[lints.rust] unsafe_code = "forbid"` in its `Cargo.toml`, or `#![forbid(unsafe_code)]` in `lib.rs`.
2. Where a C library has to be called (wlroots, libc, a GPU API) the unsafe lives in **one named crate or module**: `deny`
   at the crate, `#![allow(unsafe_code)]` in that module only, a `// SAFETY:` comment on every block that states the
   invariant, and a safe wrapper as the only public API. The rest of the program stays `forbid`.
3. Prefer a well-used crate that already wraps it safely over writing the wrapper: the dependency holds the unsafe, audited by
   many users. Count the dependency tree first (`rules (zero-cost)`, `cargo tree | wc -l`).
4. `lang-check -l rust` fails a crate with no `unsafe_code` lint and prints a hint for each `unsafe` it finds, so the count
   is visible. It does not look inside dependencies.

## Where the craft pushes back (said once)

The standard library and most crates contain `unsafe`; "no unsafe" can only mean none **in code he owns**, and the
supply chain is a separate question. FFI cannot be written without it. The rule above is therefore "forbid by default,
one named exception". If he wants stricter (no dependency with `unsafe` at all), nothing popular survives; ask what he
actually fears (memory bugs in his code, or in anyone's) before tightening.

## Other checks

- `cargo clippy -- -D warnings` (`lang-check -r` runs it offline). Useful extra lints, optional and his call: `clippy::unwrap_used`
  and `clippy::expect_used` in library crates, so errors are returned, not panicked.
- `cargo fmt --check`; a `rustfmt.toml` only when the project already has one.
- A binary that must run everywhere: static or musl target, no build-script network access.
- To WASM: `wasm32-unknown-unknown` with `wasm-bindgen`, TypeScript on the page (`others`).
- Rust is for the ecosystem and fast MVPs; flat data and indices still apply (`code (languages)`).
