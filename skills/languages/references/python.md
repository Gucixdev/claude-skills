# python

Quick automation, AI glue, micro-tools, plugins. Moved from `code (languages)` on 2026-12-06 with the checks added.

## His rules

- Build composable blocks from the start: a CLI command or a function with a clean signature that can be chained, not a
  scratch script ("buduj sobie klocki").
- Real error handling in every module: validate inputs where they are used, raise a specific actionable message, not a bare
  `KeyError` from deep inside a library.
- Split a module into a package as soon as its scope divides; do not wait for it to sprawl.
- Standard library first (`unittest`, `argparse`, `json`, `urllib`, `pathlib`, `subprocess`), then a well-known package
  (`rules (zero-cost)`: say what a dependency costs).
- With numbers: columns as arrays (`array`, numpy), not lists of objects.
- Perl one-liners cover quick text munging; Python takes over when it has to stay readable or grow.

## The checks (`lang-check -l py`)

- Syntax by the `ast` module under `python3 -I` (isolated: no user site, no current-directory imports, so a stray `json.py`
  cannot shadow the standard library). A syntax error is a FAIL.
- A bare `except:` is a hint: it swallows `KeyboardInterrupt` and hides the specific message he wants.
- `ruff check` runs when `ruff` is installed (not installed here on 2026-12-06; no `mypy` either, so types are not checked
  by the script).
- Tests with warnings as errors: `python3 -I -W error -m unittest`.

## Traps

- A script that imports from its own directory is hijacked by a same-named file there; run untrusted or downloaded code with
  `python3 -I` and never from inside the directory it came in.
- `subprocess` with `shell=True` and any text from outside is command injection; pass a list.
- Open files with `encoding="utf-8"` explicitly; the default depends on the locale.
- A mutable default argument (`def f(x=[])`) is shared between calls.
- `python3` on his machine is 3.14.10 (checked 2026-12-06); code that must run on older systems states its minimum version
  in `pyproject.toml` (`requires-python`) and tests it with that interpreter, not only the newest.

## Style

PEP 8 (layout), PEP 257 (docstrings) and PEP 484 (type hints) are the free standards (`standards`). Type-hint the public
functions of a package; do not hint a throwaway script.
