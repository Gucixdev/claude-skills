# voice

Unslopping must not flatten the author into a generic "clean" voice; that is another kind of slop. Keep what is theirs.

## His house style (from his own texts and `conventions`)

- Short, plain words, one idea per sentence; the number next to the claim; no sales words.
- A spaced hyphen ` - ` as the dash in documents; the em dash is not his, so it is a tell in his files.
- Polish in chat, typed fast, often without diacritics: left as it is. English in repos, docs and commits.
- Notes read like a man's notes to himself, not like a pitch (`publish-anything`).
- Comments say why; commit subjects are Conventional Commits.

## Another author

1. Take 3 or more samples of their own writing from the same genre (not their edited, published work if the draft is the
   target). Do not mix genres: a chat message and a report have different voices.
2. Read them, then measure with `unslop-check -p`: words per sentence (mean and spread), dashes per 1000 words, bullets and
   headings per 100 words, bold spans. Note habits the numbers miss: contractions, "I" or "we", questions, humour,
   favourite connectors, punctuation quirks, spelling (colour or color), how they open and end.
3. Write the voice as a short list (the style sheet) next to the brief: five to ten lines, with one real quote each.
4. Edit toward the list. A habit that looks like a tell but is theirs stays (a writer who uses em dashes everywhere keeps
   them; say so in the report).
5. Re-measure after the edit; the numbers should move toward the samples, not away.

The scanner prints numbers, not a verdict, because no threshold was measured here. Whether a text "sounds like" its
author is a judgment, so give the author a before/after and let them decide.

## Failure modes of unslopping

- Replacing generic filler with a different filler (the second set of tells the edit introduces).
- Making every sentence short, which is its own monotone.
- Adding personal color that was not there.
- Removing hedges that were true: a caveat the author meant is content.
- Erasing a quote or a name because it looked like a pattern.
