# postmortem

When a failure cost real time or touched his data, a line in `issues.md` is too little. A short blameless note records how it
happened and which check now exists. Blameless practice comes from Google's SRE book (chapter 15, "Postmortem Culture:
Learning from Failure", [sre.google](https://sre.google/sre-book/postmortem-culture/), seen in a search 2026-12-06; the chapter
itself was not read in full): the goal is to find the contributing causes without blaming a person or a team, because a
person who fears blame hides the next failure. For one developer and a model the same holds: blame the missing check, not the
last edit.

## When

Write one when any of these is true (my default thresholds, his call): the failure cost more than an hour; it touched his
data, a public repo or a published artifact; it was a failure of a rule I should have followed (a delete, a push, a leak);
or the same class has been filed three times. Otherwise one `evolve issue` line.

## The note (under 20 lines, in the repo's `notes/` or the issue itself)

```
what happened   facts and times, no adjectives
impact          what was lost or at risk, how much
detection       how it was noticed, and how it could have been noticed earlier
causes          three levels of why; each cause is a missing check or a bad default, never a person
fix             what was done now (commit)
check           the test, hook or step that now catches the class, and where it runs
```

## Rules

- A cause that names a person ("I forgot") is a stopping point, not a cause: ask what would have made forgetting harmless.
- Every note ends in a check that exists and passes, or an issue filed for it; a note with only lessons changes nothing.
- Rules that came out of a failure go to the skill they belong to with their trigger (`skill-everything`), and a recurring
  "it broke because ..." goes to `experience add`.
- Never rewrite history to hide the failure; the note is the record.
