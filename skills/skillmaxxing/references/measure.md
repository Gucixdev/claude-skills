# measure

A skill changes a model's behaviour or it does not. Measure that, keep what lifts, drop the rest.

## Evals (the repo's own tool)

`bin/skills-eval [-b claude|openai|cmd] [NAME...]` runs `evals/NAME/*.case` with the skill's text in the system prompt and
without, and prints "with N/M, without K/M, lift +D" and the failing cases. A case is a plain file:

```
# one line on what the case checks
prompt
the task as he would type it
expect
a regex the answer must match
forbid
a regex the answer must not match
```

- **Cases come from real tasks**: a correction of his, a failure from a transcript, a task done last week. Invented
  toy tasks teach the skill to pass toy tasks.
- **Write the failing case first**, see it fail without the skill, then change the skill until it passes with it.
- **Both directions**: a case that the skill must trigger on, and one it must stay quiet on (a skill that fires everywhere
  is noise).
- Greedy decoding, one try per case: a lift of one case is noise (the tool says so). Use enough cases (10 and up) and
  read the failures by hand; regexes check form, not quality.
- A skill with a script also has script tests (`tests/run`), which are exact.
- **A case that was not run is said to be unrun.** Writing cases is not the same as measuring.

## The loop

1. Baseline: run the evals without the change.
2. Change one thing (a rule, a table, a script row).
3. Run again; keep the change only on a lift beyond noise, or on a failure that was real and is now fixed.
4. Log what the skill still gets wrong from real use (`experience add`), and turn the repeated ones into cases.
5. Repeat on the weakest part of the rubric (`rubric.md`).

A vendor study (Arize) recommends the same acceptance rule, a matched with-skill versus without-skill evaluation showing
meaningful lift; treat its figures as a vendor's.

## The stop rule

Stop the round when any holds: two rounds in a row lift less than the noise; every case passes (then the cases are too
easy: add the hardest real failures, and if none exist, stop); the digest would pass its budget (split into parts or move
the rule into a script); the remaining errors are not the skill's (a model limit, a tool fault).

## What the research on expertise supports

- **Feedback and specific goals matter**; the strong form of deliberate practice (Ericsson, Krampe and Tesch-Römer, 1993) is
  contested: a 2014 meta-analysis (Macnamara et al.) found deliberate practice explained about 14% of the variance in
  performance, and Ericsson and Harwell (2019) answered that it used a broader definition than the original. So do not
  build a skill on "10,000 hours"; build it on specific tasks, fast feedback and measured lift.
- **Checklists are not magic** (`artifacts.md`): the evidence is mixed and depends on use.
- **Expert accounts are plausible, not proved**: test the extracted rule on a task before trusting it.

## Reporting

A round ends with a short report: cases before and after, what changed, what was removed, what is still failing and why,
and what was not run. Numbers with the date and the model used.
