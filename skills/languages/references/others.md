# others

The full language table and the languages that have no part of their own. Moved from `code (languages)` on 2026-12-06,
his words unchanged. The strict build for each language is in `SKILL.md`; the parts: `c89`, `cpp`, `rust`, `python`, `bash`.

## His table (updated 2026-11-15; the older lines come from his manifest.md: "use language as a tool, not a philosophy")

Values: atomicity, reliability, readability, impact. An explicit request always wins (he has asked for a Rust CLI, a
batch of Go single-binary tools); the table is the fallback when he doesn't say.

| Job | Language |
|---|---|
| Low-level work, performance, things worth owning for ten years (allocators, data layout, small libraries, kernels) | C89 (`code (languages)` (dod)) |
| Proofs about the optimized C and its algorithms: bounds, equivalence to a plain reference, invariants | Lean 4 (`code (lean4)`) |
| Ecosystem-heavy work and quick MVPs where C makes no sense: wgpu and graphics, backends, tools built on good crates; often compiled to WASM for the web | Rust (see below) |
| AI/ML MVPs, quick automation, micro-tools, plugins, AI glue | Python |
| Quick one-liners on text and files | Perl (`perl -ne`, `-pe`, `-i`) |
| Glue, repeatable ops, build and test tooling | Bash |
| Web back ends, p2p, single-file stb-style programs for SaaS and CRUD, anything web; a CLI or TUI only when it serves a web thing | Go (see below) |
| Game logic inside Godot: scenes, nodes, UI, tools in the editor | GDScript (`godot`) |
| His own language, scripting for the game engine and the editor | gael (see below) |
| The web front | WASM as the main target (Rust or C compiled to it), TypeScript for the page and the glue around it, plain HTML/CSS first (`ui (webdev)`) |
| CRUD web apps | Go in one file first; Rails stays an option (`code (saas)`) |
| Python syntax at C speed | Mojo |
| avoid by default | Java, JavaScript alone (TypeScript instead), Haskell |

Emacs language list (2026-10-18): C, C++, Rust, Go, Bash, Perl, Python, GDScript, Ruby on Rails, TypeScript, Lisp.
Lean 4 and gael join it as he works in them.


## When C and when Rust

- C when the point is to own the thing: memory layout, arenas and pools, a small library that must stay readable and
  buildable in ten years, a hot kernel, anything that gets a Lean proof.
- Rust is the C++ of his stack: take a good crate or a higher abstraction and ship faster, and keep it maintainable.
  It is for the ecosystem (wgpu, async back ends, parsers, serialization), for a quick MVP, and for the places where
  writing it in C would mean rebuilding a library that already exists. It is also the usual way to WASM for the web
  (`wasm-bindgen`, `wasm-pack`, a plain `wasm32` target), with TypeScript around it. Count the dependency tree (`rules (zero-cost)`).
- Python, Go and Rust all start from the well-used library, the opposite bias from C. Flat data, indices and batch
  processing still apply (`code (languages)` (dod)).

## Go

- Where: web back ends, p2p, SaaS and CRUD as one stb-style file or one static binary, other web things; a CLI or TUI
  only to serve such a thing (an admin tool for the service), not as a general tool language.
- No Go toolchain on his system. Build and run Go in a container or in CI and ship the static binary; a tool that
  must live on his machine is written in C, Rust, Bash or Python instead.

## gael

His own language (`Gucixdev/gael`, C89 compiler, bytecode VM, s-expressions): the scripting language of his game engine
and of the Emacs-like editor written in it. Written mainly by models, so the rules are `gael` (the skill): check-fix-test
loop, gems for reusable code, `./test` on every build. Use it for what it is for (engine scripts, editor extensions,
experiments in the language); not a replacement for C, Rust or Python elsewhere. Open question for him: how static
(`questions.md`, decisions).

## GDScript

The language of everything that lives inside a Godot project: node scripts, UI, editor tools and addons. Static types
(`var x: int`, typed arrays and signals) wherever they cost nothing, since they make it faster and catch mistakes in
the editor. Heavy loops go to a C library (GDExtension) or to gael only when profiling shows the need. Conventions and
the safety rules for his live editor: `godot`.

## Lean 4

Formal verification and tests in Lean for the optimized C: proofs that a bound holds, that a fast version equals the
plain reference, that an invariant survives each step; kept in the project's `lean4/` and checked in its `run`. It
is a step of every round (`workflow (afk-loop)`); the recipes are in `code (lean4)`. Prove what can be proved, test
the rest, and keep the C code tested against the proved model.

## Perl

Quick one-liners on text and files, where awk or sed get clumsy: `perl -ne`, `-pe`, `-i`, `-lane`. Nothing that has to
stay readable or grow (Python then).

## Emacs Lisp and Lisp

- Elisp: `-*- lexical-binding: t; -*-` on line 1, `;;; Section` headers (not `;; --`), a few well-chosen packages over
  home-made machinery, comments for the non-obvious why only. Check a change by batch-loading the config and
  `batch-byte-compile` (free variables, a `let` of a variable whose package isn't loaded yet binds it lexically: declare
  it with `(defvar NAME)`). use-package installs an `:ensure`d package even when `:if` is false - wrap it in a plain
  `when` to keep it off machines that don't need it.
- Common Lisp (Nyxt, SBCL): the same plain-functions style; a REPL (SLY or SLIME in Emacs) for exploration, a file for
  anything kept.

## TypeScript

Kept (2026-11-15: "wnosi sporo"): the typed layer of the web front - the page, the glue around WASM modules, and a Node
tool or service when the project is already web. Strict mode, no framework unless the project has one, types at the
boundaries (I/O, API, the WASM interface), plain data inside. JavaScript alone is not used; the back end is Go and
the heavy part is WASM.

Principles and techniques (composition over inheritance, YAGNI, kaizen and the others): `code (thinking)`.


## Rust, Go, Python: use a library when one exists

Default to an existing, well-used crate/module/package over
reimplementing - the opposite bias from C. Don't hand-roll what the
ecosystem already solved well; the value in these languages is the
ecosystem, use it.


## Mojo

Python syntax at C speed (his ash libraries): contiguous buffers, zero-copy views (address + pos + len), arena-backed
allocation. Mojo 1.0.0b2 quirks: `project_ashparser` memory notes.
