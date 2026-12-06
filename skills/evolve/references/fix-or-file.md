# fix-or-file

The decision at the moment a tool fails: fix it in this round or write it down and go on.

## The rule and its numbers

| test | small (fix now) | not small (file it) |
|---|---|---|
| files touched | 1 | 2 or more |
| changed lines (added plus deleted) | 15 or fewer | more than 15 |
| a test can show the failure | yes | no way to reproduce yet |
| the file has his uncommitted changes | no | yes: his work is not mine to mix |
| the fix changes behaviour others rely on | no | yes: file it, name the callers |

`scripts/evolve small [PATH...]` measures the first two from `git diff` (staged and unstaged) and exits 0 for small. The 15 is
his figure ("about 15 lines or fewer"), not a law of nature; a one-line fix to a file nobody else touches may be fine at 20,
a 10-line fix to a hot path is not "small". Say which when it matters.

## The order of a small fix

1. Reproduce: the shortest command that fails, with its exit code and message.
2. Write the failing test (or the `check` step) and watch it fail. A test that never failed proves nothing (`karpathy` 4).
3. Fix the cause, not the symptom: ask "why" up to three times; a fix at the first answer often hides the second.
4. Run the tool's own test suite, not only the new test.
5. Commit: what failed, why, the test. If the fix also made it faster or shorter, say by how much.

## Filing

`evolve issue TOOL "what failed" -r "how to repeat" -x EXIT`. The line holds what, how to repeat, the exit code or message and
the date: enough for someone who has not seen the failure. A repeat of the same text raises the `seen` count and tells you the
class needs a check; the list then puts the most-seen failure on top.

## Triage

- Start of a session with an empty todo (`workflow (afk-loop)`): `evolve list`, take the top item that is now small.
- A `seen 3` or more item is a design problem, not a bug: the tool lets the wrong thing happen. Fix the tool's interface
  (a flag that cannot be mistyped, a default that is safe) rather than the text in the README.
- An issue that no longer reproduces: run the repro; if it passes, `evolve done N` with the note "does not reproduce at COMMIT".

## Anti-patterns

- Fixing three things in one commit "while I am here": the diff cannot be reviewed or reverted (`karpathy` 3).
- A fix with no test because "it is obvious": the second time it breaks, it is obvious that the test was missing.
- Swallowing the error to make the run green: the failure moves to the next user.
- Patching a vendored or third-party file: the next update erases it.
