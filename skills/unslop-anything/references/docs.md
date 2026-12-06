# docs

A README or doc that reads generated loses the reader in the first screen. The shape rules are in `conventions (docs)`;
`cleandocs` checks facts, commands and links; this part removes the filler and the decoration.

## Tells (the `doc.*` rows)

| tell | fix |
|---|---|
| headings with emoji, "Key Features", "Why choose X?", "Conclusion", "Introduction" on a short README | a heading that holds a fact: "Install", "Usage", "Limits" |
| a feature list of marketing nouns ("Blazing fast", "Powerful") | the number or the behaviour: "indexes 100k files in 3 s (measured)" |
| bold lead-in on every bullet | plain bullets; bold only where a reader scans for it |
| check-mark lists, callout boxes with emoji | plain text |
| "Made with love", "PRs welcome!", "Star this repo" | delete |
| a table of contents on a one-screen README | delete |
| badges with no information (own build, own licence on a private repo) | keep the ones that report a fact |
| an "Overview" that repeats the title | the first line says what the tool does |
| an installation block with a command that was never run | run it (`cleandocs`), or delete |
| a roadmap of wishes | a todo file, not the README |

## Shape that works

1. One line: what it does.
2. One real command with its real output.
3. Install and run.
4. Limits and known gaps, as numbers.
5. Licence.

## Method

Run `unslop-check -p README.md`, fix hits top-down (structure first: delete sections that say nothing), then hand over to
`cleandocs` for the facts and links. A claim with no number next to it either gets the number from a run or goes.
