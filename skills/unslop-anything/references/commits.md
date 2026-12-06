# commits

His convention is in `conventions (commits)`: Conventional Commits, imperative summary, lowercase after the colon, no
trailing period, 50 characters when possible and 72 at most, a body only for a non-obvious why. This part is the slop
side of the same rule.

## Tells

| tell | fix |
|---|---|
| "update", "fix stuff", "misc", "wip", "changes" | say what changed: `fix(auth): count a failed login once` |
| "enhance", "streamline", "revamp", "implement robust ..." | the verb of the change: add, remove, rename, replace |
| "various improvements", "minor fixes" | list them or split the commit |
| "This commit introduces ..." | delete the lead-in; the subject is the change |
| a subject that restates the diff ("change line 12") | the effect, not the mechanics |
| a body that repeats the subject | delete; keep only the why |
| a body that is a bulleted list of every file | delete; the diff has it |
| emoji, "closes the loop on", marketing words | delete |
| subject over 72 characters, or ends with a period | shorten |

## Checking

`unslop-check -c 20` scans the last 20 messages of the current repo (subject length and full stop included).
Rewriting history to fix old messages is not done unasked and never on a pushed branch (`rules (discipline)`); fix the
habit for the next commit.

## Pull request text and changelogs

The description says what changed, why, and how it was checked, in plain sentences. No section headings for a
three-line change, no "this PR aims to", no summary that repeats the title. A changelog line is the user-visible effect,
generated from the Conventional Commit subjects (`conventions (docs)`).

## Example

| before | after |
|---|---|
| feat: Enhance the login flow with comprehensive improvements to robustness. | fix(auth): count failed logins in one transaction |
| Update stuff | docs(readme): correct the install command |
