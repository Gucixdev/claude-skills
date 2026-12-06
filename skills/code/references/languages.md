# code (languages)

Which language for which job, how code is shaped in each, and the data-oriented C manifest. Three parts: the language table, per-language engineering preferences, data-oriented design.

> The language-specific parts (the language table, Bash, Python, C vs Rust, Go, gael, GDScript, Lean 4, Perl, Elisp,
> TypeScript, the C manifest) moved to the `languages` skill on 2026-12-06. What stays here is what is not about a
> language: composition, the editing and shell conventions, influences and data-oriented design.

## Which language for which job

`languages` (SKILL.md table and `references/others.md`). Each language also has its strict check there (`scripts/lang-check`).

## Per-language preferences and the C manifest

### C: strict, manual, no hidden allocation

Reach for arenas/pools over ad-hoc malloc/free when a piece of code has
a clear allocate-then-reset-together lifetime (see this session's real
example: `nnn`'s `dentfill()` switched to an arena to kill an O(n^2)
pointer-fixup bug and a heap-fragmentation footgun in one move). Prefer
explicit, visible memory control over anything that hides what it's
doing - no surprise reallocation, no implicit ownership transfer.

### Rust/Go/Python: a library when one exists

See `languages (others)`.

### Composition over inheritance

Across languages, prefer composing small pieces over deep inheritance
hierarchies. Applies even in languages without classical OOP - prefer a
function that takes what it needs over a type that tries to be
everything.

### Bash, Perl, Emacs Lisp, GDScript

`languages (bash)`, `languages (others)`, `godot`.

### GDScript / Godot: see the dedicated `godot` skill

### Editing files: Emacs, not the built-in file tools

Read, search, create and edit text files through `cemacs` (the same Emacs daemon the user runs, one config) - see the `machine (emacs)` skill. The built-in
Read/Write/Edit/Grep are for what Emacs cannot show: binaries, images, PDFs, notebooks.

### Shell environment: the .bashrc conveniences

`~/.bashrc` starts with `[[ $- != *i* ]] && return`, so the Bash tool (non-interactive) does NOT get his aliases, functions or
interactive-only exports. Use them deliberately:

- Need them? Run `bash -ic '<cmd>'`, or just apply the same effect yourself. PATH already has `~/.local/bin` first (his own
  tools live there: `cemacs`, his C `fzf`, the nnn fork, `godot`, `claude`).
- `tree` is aliased to `tree -I ".git|.venv|__pycache__|node_modules|.pytest_cache|.mypy_cache|_retired"` - use those excludes
  whenever you print a tree, so listings match what he sees. `ls` is `ls -p --color=auto`, `grep` colours.
- Search with `fd` (files) and `rg` (content), both installed - the same tools behind his `fcd`/`fman` fzf helpers. `n`
  (nnn cd-on-quit), `fman`, `fcd` are interactive-only functions; do not call them from scripts.
- `EDITOR=VISUAL=smart-edit` opens a GUI Emacs and returns immediately, so it never blocks: for `git commit` pass `-m`, for
  anything wanting an editor set `GIT_EDITOR=true`/use non-interactive flags.
- `FLATPAK_USER_DIR=/data/flatpak`, `MANPAGER=less` with `GROFF_NO_SGR=1` (plain `man` output), unlimited timestamped history
  (`HISTSIZE=-1`, `~/.bash_history` is a real record of what he runs).
- `~/.bashrc` exports `GH_TOKEN` in plain text: never `cat` the file or echo env vars into output; read it with
  `grep -v GH_TOKEN ~/.bashrc`. (Worth moving it to `gh auth` / a keyring - mention it once, don't nag.)

### Stylistic influences

tsoding (Alexey Kutepov) - from-scratch, minimal, educational, own
tools over frameworks, plain C89-style discipline. Linus Torvalds -
"good taste" in code, pragmatism over purity, no over-engineering.
John Carmack - performance-conscious, simple over clever, measure
before optimizing. Dave (YSAP) - bash specifically, see above. Terry
Davis (TempleOS) - from-scratch purism taken to its limit: own
compiler, own OS, own language, nothing borrowed. Doesn't mean rebuild
everything from zero (see the Rust/Go/Python rule above) - it's the
spirit of actually understanding what you depend on, not a license to
reinvent.

These influences are for Claude's own calibration only - never write
"inspired by tsoding" or similar namedrops into a README, doc comment
or commit message (caveman skill: trim that kind of filler from
written output, not just chat).

### Related skills

Sits next to personal (who he is) - this is how to write code for him.
See also caveman (trim namedropping like the above from committed
docs), emacs (edit through `cemacs`), godot (GDScript-specific rules).

## Data-oriented design (dod)

### Start from the data

Before code: what are the inputs and outputs, how many of each (10, 10k, 100M), how they are accessed (all at once,
by key, in order), what changes together and what is read together. The structure follows from that, not from nouns
in the problem. Transform arrays in batches; an "object" with methods is usually one row of several arrays.

- Struct of arrays for anything iterated: hot fields together, cold fields elsewhere.
- Flat buffers addressed by integer index, not pointer graphs: a tree is one node array with `first_child` /
  `next_sibling` indices (his `CTree`, rewritten from a heap tree on 2026-07-19, is the reference); a graph is node
  and edge arrays. Indices survive reallocation, serialization and mmap; pointers don't.
- Handles: index plus generation counter for anything that can be freed and reused.
- Composition by factories, generators and combinators over flat data ("data oriented jak się da, factory/generatory/
  combinatory, aby nie klepać kodu") - as much as practical, not at any cost.
- Big data: file-backed, chunked columns (mmap) instead of one heap allocation - vecindex went from an OOM kill at 7-8M
  vectors to 100M+ on a 5.84 GiB machine that way.

### Memory

Arenas over ad-hoc `malloc`/`free` when things share a lifetime: one block, a bump pointer, reset or release together;
a scratch arena per frame or request; save/restore marks for temporaries. Pools with a free list for fixed-size
objects. No hidden allocation, no implicit ownership transfer. Real case: nnn's `dentfill()` moved to an arena and lost
an O(n^2) pointer fix-up and a fragmentation footgun in one change.

No heap at all, the way Goose does it (aardappel's language, "jak goose"): an arena is a data stack - one mmap
reservation, a bump pointer, pages committed when written - and a snapshot/rewind around a scope is the free. holyc
base (2026-11-06) has no malloc in `src/` (`tests/run`'s `no_heap` check) and measured what squeezes it further:
start the reservation on a 2 MiB boundary and `madvise(MADV_HUGEPAGE)` past its first 2 MiB (first touch of 256 MiB
119 ms to 50 ms, small arenas stay on 4 KiB pages); keep a high-water mark so calloc clears only memory handed out
before (64 MiB: 27 ms to 0.39 ms); grow the last block in place on realloc (an array grown to 20M: 65 ms to 13 ms);
give pages above the position back with `MADV_DONTNEED` after a big scope; init a pool lazily with a fresh pointer, so
a big pool commits memory only as it fills (64 MiB pool init: 25 ms to 20 us). Each has a Lean proof that it returns
what the plain version would (`code (lean4)`).

A safety margin is not a bound: compute the real maximum and check it once, at the boundary. gael 0.1's VM gave each
frame a fixed 256-cell margin for its operand stack, and a 300-value print at the bottom of a deep recursion wrote past
the stack; the compiler now counts each function's deepest operand stack and the VM checks the whole frame on entry
(2026-10-19).

### His C manifest

Moved to `languages (c89)`: pure C89, fixed-size types, no malloc, no recursion, unity build, the strict flags.

### Other languages

- Rust, Go, Python: the ecosystem is the value - use a well-known library there (`code (languages)`); still flat data, indices,
  batch processing.
- Bash: data as TSV columns, one `awk` over the stream instead of a loop spawning a process per line.
- Python with numbers: columns as arrays (numpy, `array`), not lists of objects.
- GDScript: `PackedFloat32Array` and friends, the servers API for thousands of things instead of thousands of nodes.
- Mojo (his ash libraries): contiguous buffers, zero-copy views (address + pos + len), arena-backed allocation.

### Check

Sanitizers on every C test build (`-fsanitize=address,undefined`, a TSan build for threads) and a second compiler
(gcc and clang) - a 2026-10-18 review found signed-overflow UB in `abs_i32` (INT_MIN) and an ignored `truncate()`
return this way. Measure before and after any layout change (`code (bench)`). An optimization past the obvious version
(SIMD, bit tricks, tables, branchless) is proved equal to a plain Lean reference in the project's `lean4/` and held
to it by a differential test (`code (lean4)`).
