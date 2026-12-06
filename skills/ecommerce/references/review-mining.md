# review-mining

Turn the complaints about a business that earns into a counted list of problems, then into the product that solves the
top of the list. The same method as `paying-demand`, for things that are sold and for software sold to shops.

## Steps

1. **Choose 3-5 sellers that earn** in one category, with proof of sales (`ecommerce (sources)`): marketplace rank over
   several weeks, a verified revenue figure, a listing with a profit and loss. A seller with no sales and bad reviews
   is not a market.
2. **Collect reviews within the terms of the site.** By hand for a sample of 50-100 per seller; for volume the official
   API or a written yes. Trustpilot, G2 and Reddit have terms that restrict automated collection
   (`ecommerce (sources)`). Keep date, stars, product or plan, and the text; keep the raw notes private.
3. **Take 1-2 star reviews and the 3-star ones that start with "but"**; 5-star reviews tell what to keep, not what to fix.
4. **Mark each review with one or more themes.** Start from the usual ones and add what the reviews show:
   - product: breaks, wrong size or fit, differs from photos, smell, battery, missing part, instructions;
   - delivery: late, damaged, lost, no tracking, customs fees at the door;
   - money: price rose, hidden fees, subscription trap, refund refused, charged twice;
   - service: no answer, scripted answer, cannot cancel;
   - software: bug, slow, missing integration, export, limits of the plan, support.
5. **Count.** Share of reviews per theme and per seller; the same theme at three sellers is a market problem, at one
   seller a seller problem. Check how fake or incentivized reviews could skew it: sudden bursts of 5 stars, the same
   phrases, reviews only from a single week.
6. **Weight by money**: complaints x what the seller earns. A top complaint at a seller that earns little matters little.
7. **Test fixability.** For each top theme write who can fix it (you, the supplier, nobody), what it costs and whether a
   buyer would pay for the fix. "Nobody" and "buyer won't pay" are cut.
8. **Write the one-line promise** that answers the top counted theme in the buyer's own words.

## Output rows

theme | share of low reviews at each seller | seller revenue (label) | two short quotes | fixable by | cost of the fix |
would a buyer pay more (evidence) |

## Pitfalls

- Reviews over-represent the angry and the reward-seekers; they say what bothers, not how many buy.
- A theme can be the platform's, not the seller's (shipping by a carrier).
- Competitor review text is theirs: summarize it, never reuse it. Copying a listing is a different business and a
  legal risk.
- Software on Shopify or G2: the same steps, with the pricing page and the changelog beside the reviews to see what is
  already being fixed.

## Kill criteria

No theme above 10% of low reviews that you can fix; or the fix needs something you cannot get (a factory, a license);
or the sellers' sales are falling for a reason that is not the product.
