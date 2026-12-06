# scoring

Every idea gets the same card, so ideas can be compared and the losers killed early. The weights are judgment, not
measurement: change them for the person and say so in the report.

## 1. Gates (any "no" ends the idea, score 0)

| gate | passes when | evidence kept |
|---|---|---|
| G1 proven demand | money changed hands for this or a close substitute: verified revenue, a sales rank over time, a listed business with a profit and loss | source, date, label (verified / estimate / claim) |
| G2 allowed | the payment processor, the marketplace and the supplier all permit it (Stripe's restricted list, Amazon category rules, Shopify's app requirements) | the page and its date |
| G3 unit economics | profit per order is positive after every fee, shipping, tax, duty, a realistic return rate and a realistic dispute rate | the table of the order, line by line |
| G4 reachable | one person can build it with the money and skills at hand, and run it at the steady-state hours claimed | the build list and the weekly task list |

G1 is strict on purpose: a keyword volume, a trend line, a video about a niche or a screenshot of a dashboard is a lead
to look for proof, not proof. When only a claim exists, the status is "unproven" and the first experiment is to prove it.

## 2. Axes (each 0-5, the evidence written beside the number)

| axis | weight | 5 means | 0 means |
|---|---|---|---|
| revenue | 25 | a proven market with room: the reachable share pays at least what a person lives on, margin over 40% | proven but tiny, or margin under 10% |
| risk | 20 | no single point of failure: several suppliers, two sales channels, no restricted category, no stock | one platform can end it overnight, or stock is bought before it sells |
| work | 15 | build in weeks; steady state under 5 hours a week with named tasks | build over a year, or daily manual work |
| cost | 15 | first sale for under the price of a dinner; cash at risk small and recoverable | a large stock or a long contract before the first sale |
| limits | 10 | no cap in reach: market, platform fees, supply and rate limits all leave room to grow 10x | a hard ceiling near the current size (a niche of hundreds of buyers, an account limit) |
| brand | 10 | repeat buyers, an owned list or audience, a reason to come back that a copy cannot take | one-time buyers from rented traffic |
| exit | 5 | documented, transferable, profit that a buyer can check (`ecommerce (brand-or-exit)`) | tied to the person |

`score = sum(weight * axis / 5)`, 0-100. Then:

- **Worst-axis rule:** any axis at 0 caps the total at 40, whatever the rest says. A single fatal weakness is not
  averaged away.
- **Passivity** is reported beside the score, not inside it: hours a week at steady state and the list of tasks that
  stay (support, returns, ads, supplier, tax). The words "passive" and "automated" are not scores.
- **Cash at risk** in money, not points: the most that can be lost before the first yes or no. State what part is
  recoverable (stock can be sold, a domain cannot).
- **Kill criterion:** one number set before the experiment, for example "fewer than 10 paid pre-orders from 300
  visitors in 14 days: stop". Written down first; not moved afterwards.

## 3. Reading the score

| score | meaning |
|---|---|
| 75 and up | build the experiment this week |
| 55-74 | one named weakness: fix it on paper or accept it, then run the experiment |
| 40-54 | only with a cheaper or safer variant; otherwise the kill list |
| under 40, or a gate failed | the kill list with the reason |

## 4. Checking the score itself

- Score three known cases first (a business that worked, one that failed, one he knows well) and see that the card
  ranks them as he would; adjust the weights if not.
- Two people (or two runs a day apart) scoring the same idea should land within 10 points; if not, the evidence column
  is too vague.
- Re-score after the experiment with the real numbers; the gap between the prediction and the result is the lesson, and
  goes into the kill list or the report.
