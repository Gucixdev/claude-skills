# elicit

Getting the craft out of the craft. Two stages: map what is written down, then extract what is not.

## 1. Map the craft (what is written down)

For the job, list:

| item | where it lives |
|---|---|
| the ladder: the order the work is done in, and why that order | handbooks, style guides, training syllabi, certification outlines |
| the artifacts: what is produced at each step (a plan, a log, a sheet, a report) | templates the trade shares, regulators' forms |
| the standards: what "right" means (a code, a spec, a rule, a tolerance) | standards bodies, regulators, vendors' manuals |
| the tools and their limits | manuals, practitioner forums |
| the vocabulary | glossaries; the words the trade uses decide what to search for |
| the review: who checks whom, and how | peer review, QA, audit procedures |
| the failure catalogue: how it goes wrong | incident reports, post-mortems, investigations, recalls, 1-star reviews of the output |
| the economics: time per task, cost, rates, volumes | surveys, price lists; label vendor figures as claims |

Search in this order: standards and regulators, the trade's own bodies, then long practitioner write-ups, then research.
Date everything; crafts change (tariff rules, fee schedules, tool versions).

## 2. Extract the tacit part

Experts act on cues they cannot always state. Cognitive task analysis is the field that studies how to get them out. Its
best-known method is the Critical Decision Method (Klein, Calderwood and MacGregor, 1989), an extension of the critical
incident technique: interview about a **non-routine incident**, in several passes, with probes drawn from the
recognition-primed decision model. Its outputs are inventories of the critical cues, timelines, situation-assessment
records and decision requirements. A practitioner handbook is Crandall, Klein and Hoffman, *Working Minds* (2006);
Hoffman, Crandall and Shadbolt (1998) examine the reliability of such methods; a related toolkit is Applied Cognitive Task
Analysis. (Found by search 2026-12-06; the probe lists were not read, so fetch the primary text before using them.)

Probes that follow from that method, usable on a person or on a written account:

1. What happened, as a timeline: the points where a decision was made.
2. What did you notice at that point, and what did a novice not notice?
3. What did you expect to happen next, and what would have told you it was wrong?
4. What options did you consider, and why did you drop the others?
5. What would you have done with half the time, or half the information?
6. When would you have stopped, asked, or escalated?
7. What is the mistake a beginner makes here, and how does it show?

## 3. No expert in the room: mine the records

| record | what it gives |
|---|---|
| post-mortems, accident and incident reports | the failure catalogue and the cues missed |
| code or editorial review comments, audit findings | the rules reviewers actually enforce |
| questions on professional Q&A sites and the accepted answers | decision rules in the trade's words |
| his own corrections of me (`feedback_*` memory, the `experience` log) | the best data on what he means; each correction is a case |
| the transcripts of tasks that went wrong in this setup | the exact gap between the skill and the work |
| reviews and complaints about the finished product of the craft | what the customer notices |

His corrections are first: they are expert data about one customer, with the wording and the reason attached. Turn each
into a rule with its trigger and, where it can be, an eval case (`measure.md`).

## 4. Output of the extraction

A short file: the ladder, the cue list (what to look at first), the decision rules (with numbers and sources), the failure
catalogue, the probes for the user, the stop rules. This is the raw material; `artifacts.md` says how to shape it.

## Limits

Interviews and records give plausible rules, not verified ones; the evals decide. People describe what they believe they do;
check it against what they did (incident timelines). A craft whose standards are paywalled or private cannot be copied: take
the technique, name the source, check the licence.
