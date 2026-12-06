# dropshipping

A shop sells goods it does not stock; the supplier ships to the buyer. No stock cash, low passivity, thin margin. The
hard part is not the shop but the rules around it.

## Gates first

| gate | state (2026-12-06, re-check) |
|---|---|
| payment processor | Stripe lists drop shipping as restricted: its financial partners treat it as a restricted category, and it can only sometimes support it; some listed businesses may be eligible with explicit prior approval. Ask before building; the list is representative, not complete (`ecommerce (sources)`) |
| US imports | de minimis suspended for all countries from 2025-08-29; sub-USD 800 parcels pay regular duty and fees (secondary sources). A shop shipping from China pays more than one shipping from US stock |
| EU imports | EUR 3 duty per item category on consignments of EUR 150 or less from 2026-07-01 to 2028-07-01; IOSS holder declares; VAT owed in the buyer's country |
| delivery time | a buyer who waits weeks files a dispute; disputes are what end a processor account |
| consumer law | you are the seller of record: returns, warranty and product safety are yours, not the supplier's |

## Unit economics line

price - product - shipping - duty and VAT - payment fee - ads per order - returns (rate x cost of a return) - disputes
(rate x amount + fee) - support time. Use the return rate of the category (`ecommerce (return-rate)`). Most failed
shops die on the ads term: a product everyone can list competes on the price of attention.

## Where an edge can be

Dropshipping with no edge is a race to the bottom. An edge that survives is one of:

- a **problem fixed** from review mining (a copy of a bestseller with its top complaint solved, bought from a supplier
  who agrees to the change);
- a **market gap** by language or country (`ecommerce (localization)`) with stock held in the target region;
- **content and a list**: you own the audience, the product is rotated (this is closer to affiliate marketing);
- a **supplier you inspected** (you can test the unit; for hardware this is his strength).

## Proof of demand

Sales of the exact product at a seller with a track record; ad evidence alone is not proof (the ad may lose money).
Cheap test: a pre-order page for three days with a clear delivery date, then buy one unit and test it yourself.

## Passivity

Low to medium: support, refunds, supplier errors, and constant ad tuning. Moving stock to a 3PL near the buyer lowers
delivery time and disputes and moves it to the next model; this is where the shop becomes a brand.

## Kill criteria

No approval from the processor; landed cost plus a 15% return and a 1% dispute rate leaves no margin; or the only edge is
price.
