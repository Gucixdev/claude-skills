# bash

Glue, repeatable operations, build and test tooling. Moved from `code (languages)` on 2026-12-06 with the checks added.
Single-file apps and rewrites of GUIs as CLIs: `bash-everything`; speeding up repeated steps: `automate-everything`.

## His rules

- POSIX `sh` when it costs nothing, bash when its features are needed; `fn() {...}` with tabs, like his `bash` repo.
- Every script degrades gracefully when an optional dependency is missing ("all scripts need to have fallback so it works
  everywhere no matter what"): test for the command, use the plain path.
- `shellcheck -S warning` clean, `set -u`, quoted expansions, `mktemp` plus `trap` for cleanup, `--help` printed from the
  header comment. Real mastery over cargo cult (Dave, YSAP).
- Data as TSV columns; one `awk` over the stream, not a loop that starts a process per line.
- `run` is his hot-reload convention: a file named `run` (no `.sh`) in the project root that rebuilds only when sources are
  newer than the binary, then starts the program. Several programs in one repo: `run` builds all of them, then asks which to
  start (menu, or the program name as the only argument). No other arguments passed through.

## sh or bash: pick by the shebang, check by the same

`lang-check -l sh` reads the shebang and runs `shellcheck -S warning -s sh` or `-s bash`. Checked 2026-12-06: a `#!/bin/sh`
script with an array and `[[ ]]` raises SC3030, SC3010 and SC3054 ("In POSIX sh ... undefined") and still runs on bash,
then fails on dash (Debian's `/bin/sh`, not installed here, so the failure on dash itself was not run). Rule: `#!/bin/sh`
means POSIX only; `#!/usr/bin/env bash` means bash features are allowed.

## Portability between Linux and the BSDs (known behaviour; no BSD on this machine, so not run)

| construct | GNU/Linux | BSD / macOS | portable |
|---|---|---|---|
| in-place sed | `sed -i EXPR FILE` | `sed -i '' EXPR FILE` | write to a temp file and `mv`, or `ed` |
| `readlink -f` | works | missing on older BSD | `cd "$(dirname "$p")" && pwd -P` |
| `date -d STRING` | works | different flags | `date +%s` and arithmetic |
| `grep -P` | PCRE | usually missing | `grep -E` |
| `xargs -r` | skip if empty | not accepted | test for empty input first |
| `echo -e`, `echo -n` | varies by shell | varies | `printf` |
| `stat -c`, `find -printf` | GNU | different or absent | `ls -ld`, `find -exec` |
| associative arrays, `mapfile`, `${v^^}` | bash 4+ | macOS ships bash 3.2 | avoid, or require bash 4 in the header and check |

The reference for what is portable is POSIX (`standards`): a utility or option that is not in the specification is a GNU or
BSD extension. caveutils must run on Linux and FreeBSD (`holyc caveutils BSD portability`).

## Traps

- `set -e` does not fire inside `if`, after `&&` or `||`, or in a command substitution assigned inline; do not rely on it as
  error handling. Check the commands that matter.
- Unquoted `$var` splits and globs; `"$@"` not `$*`; `cd "$d" || exit`; `rm -- "$f"`.
- A pipeline's status is the last command's unless `set -o pipefail` (bash).
- `read` without `-r` eats backslashes; `echo "$x"` mangles a value that starts with `-` or contains escapes.
- Process substitution `< <(cmd)` keeps a loop in the current shell; `cmd | while read` runs the loop in a subshell, so its
  variables are lost (this bit `lang-check` itself while it was written).
- `trap ... EXIT` for cleanup; `mktemp` for temp names; never a fixed `/tmp/x`.
