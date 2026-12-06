# post-purchase

Revenue after the first order. The buyer is already paid for (the acquisition cost is spent), so the margin on the second
order is the highest in the business. Also the most passive part of a shop once it runs.

## The moves

| move | works when | proof of demand |
|---|---|---|
| reorder and refill reminders | the product is used up (coffee, filters, supplements, pet food, ink) | repeat rate of the category from a seller's own data or a public report; buyers writing "ordering again" |
| subscribe and save | the reorder interval is regular | the same, plus churn of subscriptions (watch failed payments: `ecommerce (revenue-leakage)`) |
| accessories and bundles at checkout and in the shipping email | the product has parts that always go with it | the "frequently bought together" of the marketplace, review text that names the extra |
| warranty and care plans | a high-priced product that breaks | what repair costs and what the plan sells for; check insurance law in the country |
| returns portal that offers exchange or credit first | returns are common | refund cost; share that accept an exchange (measure, not assume) |
| order tracking page with a product recommendation | people open tracking links many times | opens, clicks on the shop's own emails |
| referral and review requests at the right time | buyers like it | reviews after delivery, not at purchase; never pay for them or filter out the bad ones (Shopify's review policies and consumer law forbid it) |
| owned list: email and SMS with consent | always | opt-in rates; the list is the asset a buyer of the business pays for |

## As a product to sell to shops

On Shopify, the App Store is the market: apps for reviews, subscriptions, returns, tracking and upsells have thousands
of installs and clear 1-2 star reviews (`ecommerce (review-mining)`). Proof is install counts and the review count over
time; the gap is a named complaint (price rose, support gone, slow store, missing integration). Read Shopify's app
requirements before building and its review policies before asking anyone for a review. Software passes the gates more
easily than stock does and is the high-passivity end of this skill.

## Numbers to compute

Repeat purchase rate; time between orders; gross margin of the second order; cost of the message (email is near zero,
SMS is paid per message); share of subscribers lost to failed payments.

## Risks

Consent law for email and SMS (GDPR and ePrivacy in the EU, TCPA in the US: check the country); subscription rules (clear
cancel path; some countries require it); shipping subscriptions again each month ties up stock.

## Kill criterion

Repeat rate of the category under what makes a second order pay for the work; or the product is bought once for life.
