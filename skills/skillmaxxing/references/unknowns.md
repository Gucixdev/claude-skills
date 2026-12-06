# unknowns

He cannot ask for what he has never heard of. An expert in the field would raise it unprompted. This sweep finds those
things before the skill is written, so the skill carries them.

## The sweep (one pass per job, written as a list)

| question | what it finds |
|---|---|
| Which **standards** govern this job (ISO, IEEE, RFC, POSIX, a regulator, an industry code)? Which are free to read? | the definition of "correct" that is not his or mine |
| Which **versions and editions** exist, and which one does the target audience actually have? | "works on my machine" gaps |
| Which **platforms and environments** differ (OS, architecture, compiler, locale, vendor, country)? | portability traps |
| Which **legal, safety or licence limits** apply (privacy law, product safety, export, licence compatibility)? | stop conditions |
| What does the field call the **failure modes**, and which are silent (no error, wrong result)? | the checks that matter most |
| What do beginners do that **looks fine and is wrong** (the classic mistakes in every handbook's first chapter)? | the failure catalogue |
| Which **tools** do practitioners use to check the work (linters, analysers, sanitizers, test rigs, measuring gear)? | scripts to build or wire in |
| What is the **cost of being wrong** at each step (a re-run, a recall, a lawsuit)? | where a checklist belongs |
| What changed in the **last two years** (a fee, a rule, a tool version)? | stale knowledge in the model |

Search with the field's own words: the standards body, the handbook, "common mistakes", "pitfalls", "portability",
"migration guide", "errata". Date each finding.

## Try before writing

Anything that can be run here is run: a compiler flag, a lint, a command on two shells, a conversion on two tools.
A finding that was tried goes in as "checked"; one that was read goes in as "claim, source"; one that was recalled goes
in as "likely, not checked". The difference is the point of the sweep.

## Report to him

A short list, in his words, of what he did not know to ask. Each item: the fact, how sure, what the skill now does about
it, and whether it conflicts with something he decided. A conflict is stated once, with the evidence; the decision stays
his and is recorded as a deviation.

## Worked example: programming languages (2026-12-06)

The sweep over C89, Rust, shell found, among others, things he had not asked about; each was run on this machine:

- `-std=c89` makes gcc hide POSIX functions: `strdup` becomes an implicit declaration unless `-D_POSIX_C_SOURCE=200809L`.
- `%zu` and `snprintf` are C99: gcc warns on `%zu` in C90 mode (an error under `-Werror`), clang refuses `snprintf`.
- `#include <stdint.h>` is not C89, but gcc accepts it under `-std=c89 -pedantic-errors`: the compiler does not catch
  it, a grep does.
- `#![forbid(unsafe_code)]` cannot be overridden by an inner `#[allow(unsafe_code)]` (rustc error E0453); one FFI module
  needs `deny` at the crate and `allow` in the module.
- `shellcheck -s sh` flags `[[ ]]` and arrays (SC3010, SC3030): a `#!/bin/sh` script with bashisms is a bug on dash.

One of his decisions conflicts with the craft: "no unsafe in Rust" cannot hold for the standard library or most
dependencies, and not for FFI to C libraries such as wlroots. The skill's rule is no unsafe in his own crates by default,
one named module where unavoidable, with the unsafe count printed by the check.
