---
name: skillmaxxing
description: "Pull as much usable expertise as physically fits out of a profession or craft and build it into a skill - how professionals actually work (their ladder of steps, checklists, decision rules with numbers, failure catalogue, tools), elicited from primary sources and incident records, compressed into digest plus parts plus scripts, then measured with evals and grown until more text stops helping. Also audits his existing skills against that rubric. Use for skillmaxxing, wymaksuj skill, jak zrobiliby to profesjonalisci, wyciagnij z zawodu wszystko, ulepsz skilla, audyt skilli, expert playbook, jak to robi mistrz fachu."
metadata:
  priority: "2"
  tags: "#meta #skills #quality #research #thinking #decisions #measurement"
  requires: "skill:skill-everything skill:rules ?skill:alienspace ?skill:orchestrator ?cmd:jq cmd:bash cmd:awk"
  upstream: "his request 2026-12-06; methods cited in references (cognitive task analysis, checklists, editing ladder)"
---

# skillmaxxing

A skill is only as good as the craft in it. Most are written from what a model already knows; a profession holds more:
the order its people work in, the checks they never skip, the numbers they decide by, the ways it goes wrong, the tools
they reach for. This skill is the method for getting that out, putting it where it fits, and proving it helps.
`skill-everything` is the format and the housekeeping; this is the content and the measurement.

## Always

- **One craft, one job, named outputs.** "Editor" is a profession; "remove filler from a README without changing a fact"
  is a job. Skills are written for jobs, and a profession becomes several of them.
- **Primary sources first**: standards, handbooks, regulators, style guides, the trade's own checklists, incident and
  post-mortem records. Then practitioners. Then research. Every borrowed rule carries its source and date; a rule
  with no source is a guess and is marked so (`rules (knows-unknowns)`).
- **Take what survived measurement**, not what is famous. The surgical checklist cut major complications from 11% to 7% in
  its 2009 eight-hospital study, a later Ontario study of mandatory use found no reduction, and compliance is patchy:
  a tool works when it is used at the right moment, and a claim travels badly (`references/measure.md`).
- **Words are the weakest artifact.** Prefer, in this order: a script for what is deterministic, a table with numbers, a
  checklist at the point where an error costs, a worked before/after, then prose.
- **Measure or it did not improve.** A change to a skill is accepted on a with-skill versus without-skill lift on real
  tasks (`skills-eval`), not on how good the text reads.
- **Stop when it stops lifting.** Two rounds under the noise, or the digest over budget, ends the round
  (`references/measure.md`).

<!-- digest -->

## The loop

1. **Job.** The outputs it must produce, who uses them, what a master's version looks like and what a novice's does.
2. **Map the craft** (`references/elicit.md`): the ladder of steps, the artifacts, the standards, the tools, the
   vocabulary, the review process, the failure catalogue, the economics (time, cost, rates).
3. **Elicit what is not written down**: the cues experts notice, what they expect, when they stop. With no expert in the
   room, mine their accounts and his own corrections (`references/elicit.md`).
4. **Compress into artifacts** (`references/artifacts.md`): ladder, checklist, decision rule, failure catalogue, probes,
   stop rules, template, script.
5. **Place by cost of context**: always-needed in the digest (under 100 lines), detail in parts, deterministic work in
   `scripts/`, data in tsv files, tests in `evals/` (`skill-everything` for the format).
6. **Measure** (`references/measure.md`): cases from real tasks, with and without, the failing ones read by a person.
7. **Grow the weakest axis** of the rubric (`references/rubric.md`), re-measure, repeat until the stop rule.

## Auditing a skill, or all of them

`scripts/skill-audit [NAME ...]` prints, per skill: body lines, parts, scripts, eval cases, and eight properties of a
professional's playbook (steps, stop rules, numbers, examples, scripts, evals, parts, size). It counts presence, not
quality: a Y means the thing exists, a person reads whether it is good. Then pick the top three gaps per skill from
`references/rubric.md` and fix them in order of lift per hour; evals first where there are none, because without them
no later change can be judged.

## How the professions do it (one line each; `references/professions.md`)

| craft | what the pros keep that a prompt does not |
|---|---|
| editor | a ladder (structure, line, copy, proof), a style sheet, queries to the author instead of silent changes |
| surgeon, pilot | checklists at pause points, briefings, incident reviews |
| QA and test engineer | a risk-ordered test plan, a bug taxonomy, reproduction before fix |
| auditor, accountant | controls, reconciliations, sampling rules, a written trail |
| lawyer | issue spotting, a standard of proof per claim, a precedent file |
| analyst | a base rate before the story, a falsifier, a size of position |
| cook | mise en place: everything prepared before the heat |

## Rules

- Never claim a method works for a skill without a run of its evals (`rules (calibration)`); a case file that was not run
  is said to be unrun.
- Do not pad: if a part does not lift an eval or remove a real mistake, it goes (`karpathy`, `code (ponytail)`).
- Do not copy another author's text; take the technique, check the licence (`which-license`).
- A lesson from a mistake of his or mine goes to the skill that it belongs to, with its trigger (`skill-everything`).
- Tacit knowledge belongs to people: interviewing a real expert needs their consent and, if published, their credit.

## Parts

- [elicit](references/elicit.md) - mapping a craft and extracting what is not written (cognitive task analysis, sources to mine).
- [artifacts](references/artifacts.md) - the eight artifact types and when each one fits.
- [measure](references/measure.md) - evals, the loop, the stop rule, what the research says and does not.
- [rubric](references/rubric.md) - the eight properties and how to fix each one.
- [professions](references/professions.md) - a short map of what several crafts keep, as seeds for new skills.
