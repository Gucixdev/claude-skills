# promote

A better way turned up while doing a task. Where it goes depends on how general it is.

## Decision

| the better way | goes to |
|---|---|
| fixes or speeds up one tool | that tool, now, with a test (`fix-or-file`) |
| would help the next project of this kind | the template it came from (`templates/` of the repo, or the skill's reference) |
| a pattern seen once | stays in the tool; written down as a one-line note in the repo's `todo.md` |
| the same pattern in a second place | a new template or a shared helper (`automate-everything`: the second time) |
| a rule about how to work | the skill whose trigger it is (`skill-everything`), with the trigger written down |

## How to promote

1. Find the template the work started from, and diff it against what ended up in the project: the difference is the lesson.
2. Move only the general part. Names, paths and values of this project stay out; a parameter or a comment marks the spot.
3. Test the template by generating a fresh project from it and running that project's `check`: the template is code.
4. Put a number in the commit if there is one (steps removed, lines saved, seconds).
5. Existing projects made from the old template are not edited silently; a line in their `todo.md` says what the template
   gained, and each one adopts it when it is next touched.

## What not to promote

- A one-off workaround for a bug in someone else's program.
- A preference that only holds for this project (a colour, a name, a port).
- Anything not run: a template change is shown to work or it is not a change.
