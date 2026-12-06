# code

Slop in code is padding around the logic: comments that repeat it, names that say nothing, error handling that hides
errors, structure for a future that was not asked for. The rule above all: **behaviour does not change.** Run the
tests before and after (`code (done)`); no tests, no logic edits, only comments and names with a rename that the
compiler or the tests can check.

## What to look for

| find | do |
|---|---|
| a comment that narrates the line (`# increment i`) | delete |
| a comment that says what, when the name could say it | rename, delete the comment |
| a comment that says why, or warns about a trap | keep; this is the comment worth having |
| banner and section art (`# ======`) | delete |
| history in comments ("added for X", "changed in v2") | delete: git has it (`publish-anything`) |
| `TODO: improve` | delete, or a TODO with the real next step and what blocks it |
| docstring that restates the name ("This function ...") | one line of why, or nothing |
| a long docstring for a one-line function, `Args:` for obvious ones | cut to what is not obvious |
| names: `helper`, `utils`, `manager`, `data2`, `temp1`, `process_data` | a name from the domain |
| `except: pass`, empty `catch {}` | handle, log with the cause, or let it fail; never swallow |
| defensive checks for what cannot happen (impossible input, internal values) | remove; validate at the boundary only (`karpathy`) |
| wrapper, config option, abstraction used once | inline it (`code (ponytail)`) |
| emoji in logs and prints | plain text |
| placeholder values (`your_api_key_here`, `foo`) left in | remove or make real |
| repeated near-identical blocks | one function, but only if the second use exists already |
| a comment in a language or tone the file does not use | match the file |

## Comments that earn their place

A header: what the file is, how it is used, the one gotcha. A why: the reason for a surprising line. A warning: the
trap. A reference: the spec or issue it follows. Everything else is the code's job.

## Method

1. `unslop-check -k code,prose FILE` (the prose rules read comment lines only).
2. Group hits: safe (comments), small risk (names), real risk (error handling, structure).
3. Edit comments first, then names with the project check after each batch, then handling and structure one at a time
   with a test that fails first where behaviour could shift.
4. Do not "improve" the code while unslopping it: another commit (`karpathy`, surgical changes).

## Not slop

Generated code that says so in its header; licence headers; doc comments an API tool reads; a comment that cites a
standard; a deliberate catch that logs and continues.
