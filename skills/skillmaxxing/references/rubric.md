# rubric

Eight properties of a professional's playbook. `scripts/skill-audit` checks that each exists (a presence test, not a
quality test); a person judges the quality. For a gap, the fix is on the right.

| # | property | present when | fix when missing |
|---|---|---|---|
| 1 | steps | an ordered list of at least three steps, with the reason for the order | write the ladder from how the craft is really done (`elicit.md`) |
| 2 | stop rules | words and tests that end the work: done, kill, stop, exit code | add the exit: the check that passes, the count that falls, the kill criterion |
| 3 | numbers | thresholds, sizes, rates, limits with units and a source | find the number in the primary source; a guess is marked as one |
| 4 | examples | a worked before/after or a real example output | take a real case, shorten it, say what changed and why |
| 5 | scripts | a deterministic step is a script with tests | find the step that repeats and automate it; the skill says when to run it |
| 6 | evals | at least one `evals/NAME/*.case` | write the cases from real corrections; baseline without the skill |
| 7 | parts | detail lives in `references/`, the digest stays short | split by situation; the digest points to the part |
| 8 | size | body at most 500 lines (Anthropic's guidance), the digest much shorter | move detail to parts, rules to scripts |

## Reading the table

- A skill missing 6 (evals) cannot be improved with confidence: write cases first.
- A skill with prose only (missing 3, 4, 5) is advice, not a playbook: add one number, one example and one script.
- A skill over 500 lines is read late and partly: split.
- A skill with all eight present is not necessarily good; read it against a real task and see what fails.

## Beyond presence (judged by a person)

| question | a no means |
|---|---|
| does the description say when to use it, in the words he types (Polish too)? | it will not load when needed |
| does each rule fire on a named trigger? | dead text |
| is anything here something the model already does without the skill? | padding: cut |
| does it name its sources and dates? | rules that cannot be checked |
| does it say what it does not cover? | scope creep |
| does it link to the neighbour skill instead of repeating it? | duplication |

## Priority of fixes

By lift per hour: evals first (they make everything else measurable), then the one number or script that removes the
most-repeated mistake, then examples, then structure.
