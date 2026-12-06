# copy

UI strings, error messages, e-mails, posts, and my own replies in chat. Short texts, where one filler word is a large
share of the whole.

## UI strings and errors

An error says what happened, why if known, and what to do next. Nothing else.

| before | after |
|---|---|
| Oops! Something went wrong. Please try again later. | Could not save: the disk is full (3.9 GB tmpfs). Free space or change the target. |
| We apologize for any inconvenience. | (delete) |
| Unleash the power of your data! | Import a CSV. |
| Welcome back! We're thrilled to see you again. | (delete, or show the thing they came for) |

A button names its action ("Save", "Delete 3 files"), not a mood ("Let's go!"). A message the user must act on is not
cheerful.

## E-mail

State the request in the first sentence. No "I hope this email finds you well", no "Please do not hesitate to contact me".
One ask per mail, the deadline as a date. Sign-off in the author's own style. Rules for his mail: `conventions (email)`.

## Posts and announcements

What shipped, for whom, one real number or demo, the link. No "excited to announce", no "game-changer", no rocket
emoji, no engagement bait. Checked against the places' own rules by `announce-anything`; never posted by this skill.

## My chat replies

My own replies are texts too, and this skill applies to them before they are sent:

- answer first, with the exact payload; no opener ("Certainly", "Oczywiście"), no closing offer ("let me know...");
- no recap of what the user just said, no narration of what I am about to do beyond one line;
- a number carries its source and label; "likely" when it is likely (`rules (calibration)`);
- short words, one idea per sentence (`code (caveman)`), his language (Polish, plain).

## Chatbot-style output from other tools

When pasted text comes from another model: the `as an AI` and "I cannot assist" tells are strong; remove them, then check
every claim in the rest as a claim from an unverified source (`rules (knows-unknowns)`).
