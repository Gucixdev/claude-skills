# standards

For each language: the standard that defines "correct", where to read it, and the tool that checks it. Status of each link:
**fetched** = the URL answered HTTP 200 on 2026-12-06; **seen** = it appeared in a search result, not fetched; **recalled**
= from memory, not tried. A standard that is sold is cited, never copied.

| language | the standard | free to read | checked by |
|---|---|---|---|
| C89 / C90 | ISO/IEC 9899:1990 (ANSI X3.159-1989); the 1995 amendment adds digraphs and `wchar.h` | no (ISO sells it); the compilers' own docs say what they implement: [GCC standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html) (fetched) | `gcc`, `clang` with `-std=c89 -pedantic-errors` |
| C, secure coding | SEI CERT C Coding Standard | yes: [rules list](https://cmu-sei.github.io/secure-coding-standards/sei-cert-c-coding-standard/rules) (seen, not fetched) | clang-tidy `cert-*` checks (recalled) |
| C, embedded | MISRA C | **no, paid**; technique only, do not copy or paraphrase its rule text | commercial analysers |
| C++ | ISO C++ (C++20 baseline here) | drafts are free, the standard is sold | `g++`, `clang++`, `clang-tidy` |
| C++ practice | [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines) (fetched) | yes | `clang-tidy` `cppcoreguidelines-*` (recalled) |
| Rust | the Rust Reference and the [Cargo book, workspaces](https://doc.rust-lang.org/stable/cargo/reference/workspaces.html) (fetched) | yes | `rustc`, `cargo clippy` ([lint list](https://rust-lang.github.io/rust-clippy/master/), fetched) |
| POSIX sh and utilities | POSIX.1, [online edition](https://pubs.opengroup.org/onlinepubs/9799919799/) (fetched; the number 9799919799 is the 2024 edition, likely) | yes | `shellcheck -s sh` (recalled for the dialect rules), running on `dash` or `busybox sh` |
| Bash | the Bash reference manual (gnu.org) | yes (recalled, not fetched) | `shellcheck -s bash`, [its wiki](https://www.shellcheck.net/wiki/SC2128) (fetched) |
| Python | [PEP 8](https://peps.python.org/pep-0008/) (fetched), PEP 257 and PEP 484 (recalled) | yes | `python3 -I`, `ruff` and `mypy` (neither installed here) |

## Using it

1. Before a rule is written into a skill or a review, find it in the standard or run it; "everyone knows" is a guess.
2. A compiler is the best reference for what it accepts: run the construct (`c89` has a table of what was run).
3. A claim about what a standard requires gets a section number when it can be had, and "recalled" when it cannot.
4. Standards change: the C++ and Rust baselines are re-checked at the start of a project, not copied forward.

## Not found or not checked (2026-12-06)

The C++ Core Guidelines rule numbers, the CERT C rule texts, the POSIX utility option tables, and the exact `clang-tidy`
check names were not read; the PEP 257 and PEP 484 URLs were not fetched. The Windows 64-bit `long` size is from the
documented ABI, not from a Windows machine.
