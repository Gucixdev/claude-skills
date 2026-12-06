# artifacts

What the extracted craft becomes. Order by value per token of context: the first ones cost least and do most.

| artifact | use it when | shape |
|---|---|---|
| script | a step is deterministic (count, scan, parse, check a format) | a file in `scripts/` with a header as help, exit codes, tests; the model reads only its output (`unslop-anything`, `publish-check`) |
| data file | many small rules of one kind | one row per rule in a tsv beside the script; add a row when a case shows up twice |
| decision rule | a threshold or a choice recurs | "if X over N, do Y", with the source and date of N; a number with no source is marked a guess |
| checklist | an error is costly and the steps are known | short, at a **pause point**, read-do or do-confirm; the WHO surgical checklist has 19 items on three pauses (before anaesthesia, before incision, before leaving theatre) |
| ladder | order matters (work done in the wrong order is redone) | numbered steps with the reason for the order: "do not polish a sentence the structure pass will delete" |
| failure catalogue | the craft is mostly avoiding known mistakes | a table: symptom, cause, fix, how to detect |
| worked example | the standard is hard to state | before and after, real, small, with what changed and why |
| probes | information is missing from the user | at most three questions, with a default marked (`rules (clarify)`) |
| stop rule | work can go on without end | the exit: a test that passes, a count that falls, a deadline, two rounds under noise |
| template | the output has a fixed shape | the skeleton and one filled copy |

## Choosing

1. Can a program do it? Write the script; the skill then says when to run it and how to read the output.
2. Is it a number or a choice? A decision rule with a source.
3. Is it an error that costs a lot? A checklist, one pause point, as short as it can be.
4. Is it an order? A ladder with the reason.
5. Is it a standard of quality? Two or three before/after examples.
6. Only then prose, and then as few lines as will do.

## Checklists: what the evidence says

Checklists help when they are short, used at the pause, and owned by the team; they do little when they are ticked as a
form. The 2009 WHO study (eight hospitals) found major complications fell from 11% to 7%; a 2014 Ontario study of
mandatory use found no reduction; compliance varies widely (one Karachi study found the checklist properly completed in
20.4% of cases in its first year). Design for use: a checklist longer than a minute at the pause will be skipped.

## Placing

Always-needed and short: the digest in `SKILL.md`. Needed for one situation: a part in `references/`. Mechanical: a
script. Large and queried by key: a data file. Proof: `evals/NAME/*.case`. The body stays under 500 lines (Anthropic's
guidance), and the digest much less; the detail loads only when the task reaches it.

## Do not

- Write a long essay on the craft: the model already knows the general idea; the skill holds what it gets wrong.
- Copy a standard or a book; cite it and take the technique.
- Leave a rule with no trigger: a rule that never fires is dead text.
