# sources

Where proof and problems are found, and what each place allows. Researched 2026-12-06; most pages change, so re-read the
terms before relying on a line here. Facts marked (claim) come from sellers of a product or from secondary blogs.

## Rule for all of them

Prefer, in this order: the site's own export or API, a licensed dataset, a manual read of a handful of pages, and only
then a scraper - and never one against the site's terms. Keep what you read as notes and counts; do not republish
reviews or listings. Quote a few lines at most.

## Money (proof of revenue)

| source | what it gives | notes |
|---|---|---|
| TrustMRR | revenue of SaaS and digital businesses verified through the owner's Stripe (or RevenueCat) API key | verified; the best proof for digital products (from `paying-demand`) |
| Acquire.com | businesses for sale with revenue, profit and customers shown to buyers | claims by sellers, checked by the platform in part; buyers need a paid account to contact sellers (secondary); asking prices run high, deals reportedly close 10-20% below asking (one review) |
| Flippa | the same, with public multiples | a competitor of Acquire; its published e-commerce median is about 4x annual profit, for its own listings (claim) |
| public results | listed companies: returns, take rates, segment sales | verified, dated by the filing |
| marketplace signals | best-seller rank over weeks, review count growth, price history | estimate; label as such |
| Stripe | your own data: Recovery analytics, disputes, churn | verified for you; Stripe publishes no market benchmark for the share of revenue lost to failed payments (not found) |

## Problems (what people hate)

| source | allowed | use |
|---|---|---|
| Trustpilot | its consumer terms bar collecting content by automated means without approval; the way in is a Trustpilot for Business account with the API module (secondary reading of the terms; the terms version could not be confirmed) | read pages by hand for a sample; for volume use the API or ask |
| G2 | secondary sources say the terms bar automated extraction of reviews, also of public ones, without consent; G2 documents a developer API (not read in full) | read by hand; use the official API for volume |
| Shopify App Store | no explicit ban on reading public reviews found; its review policy bans fake and incentivized reviews and points developers to its Reviews API for their own reviews | read by hand; ask before bulk collection; never post or buy reviews |
| Reddit | commercial use of its Data API needs Reddit's approval and a contract; no published price list; free access is for approved non-commercial use within rate limits (secondary sources, details disagree) | read threads by hand; a paid product built on the data needs the contract first |
| app stores | public review feeds exist for Apple; Google Play needs a library | see `paying-demand` |
| the seller's own return and refund reasons, support tickets | yours | the best source when it is your client's or your own |
| forums, YouTube comments, Facebook groups | each has terms | read by hand |

## Rules of the platforms he would sell through

| platform | what to check first |
|---|---|
| Stripe | the prohibited and restricted businesses list: drop shipping is listed as restricted (may be allowed with prior approval); print on demand is not named there (not found; ask Stripe); the list is representative, not complete. Dispute-rate thresholds: not checked. |
| Shopify | the Partner Program Agreement and App Store requirements; honest review practices (requirement 13) |
| Amazon | seller fee schedule and category approval; Associates operating agreement (a 180-day rule from 2026-04-14 per a secondary source) |
| the payment method of the target country | the local ones (BLIK, Przelewy24, iDEAL) may matter more than cards; not checked here |

## Costs and rules that moved in 2025-2026 (re-check before use)

- US de minimis: suspended for China and Hong Kong from 2025-05-02 and for all countries from 2025-08-29; statutory
  end 2027-07-01 (secondary sources; a source also reports a 10% tariff from 2026-02-24 after a Supreme Court ruling -
  one source, confirm with CBP).
- EU: a customs duty of EUR 3 per item category on consignments of EUR 150 or less from 2026-07-01 to 2028-07-01
  (Council Regulation 2026/382, per the Commission and law-firm notes); under IOSS the IOSS holder is the declarant;
  a separate handling fee is reported but not confirmed.
- Amazon FBA: fees up on average USD 0.08 a unit for 2026 (Amazon); a fuel surcharge of 3.5% from 2026-04-17 (secondary,
  amounts disagree).
- Returns: NRF forecast for 2025 a return rate of 15.8% overall and 19.3% online, 9% of returns fraudulent (survey
  based forecast); Appriss Retail counts USD 796 billion lost to returns and shrink in 2025 (USD 706 billion of it
  returns). The two are different measures.
- POD margins: Printful's own blog puts a t-shirt at 20-35% net; Printify's 30-50% gross (vendor claims); base costs in
  vendor comparisons disagree.

## Links

- NRF 2025 returns forecast: https://nrf.com/media-center/press-releases/consumers-expected-to-return-nearly-850-billion-in-merchandise-in-2025
- Appriss Retail 2025 actuals, via Chain Store Age: https://chainstoreage.com/data-returns-shrink-totaled-nearly-800b-2025
- Stripe Smart Retries: https://docs.stripe.com/billing/revenue-recovery/smart-retries
- Stripe restricted businesses: https://stripe.com/legal/restricted-businesses
- Stripe on why some businesses are not allowed: https://stripe.com/blog/why-some-businesses-arent-allowed
- Trustpilot consumer terms: https://legal.trustpilot.com/for-reviewers/end-user-terms-and-conditions
- G2 terms: https://legal.g2.com/terms-of-use
- Shopify review policies: https://help.shopify.com/partners/faq/reviews
- Reddit API, secondary overview: https://data365.co/blog/reddit-api-pricing
- Acquire.com ecommerce listings: https://acquire.com/ecommerce-businesses-for-sale/
- EU EUR 3 duty (Commission): https://commission.europa.eu/news-and-media/news/ensuring-fairness-and-safety-eur3-customs-duty-low-value-parcels-2026-06-29_en
- US de minimis (CBS): https://www.cbsnews.com/amp/news/de-minimis-us-tariffs-exemption-low-value-imports-ends
- Amazon 2026 fees (Amazon): https://sellingpartners.aboutamazon.com/update-to-u-s-referral-and-fulfillment-by-amazon-fees-for-2026
- Amazon Associates commission table: https://affiliate-program.amazon.com/gp/associates/join/compensation.html
