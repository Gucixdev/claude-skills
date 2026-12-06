# revenue-leakage

Money a business earned and did not keep. The business already has the demand; the work is finding the hole and
selling the plug - as a service, a tool or a one-time audit. Proof of demand is the leak itself, measured in the
client's own numbers.

## Where it leaks

| leak | how to see it | the plug |
|---|---|---|
| failed card payments on subscriptions (involuntary churn) | Stripe Recovery analytics shows failure and recovery rates for the account; Stripe's Smart Retries retries on an ML schedule, and Stripe claims recovered subscriptions last on average seven months longer (a Stripe claim); it skips hard declines, missing payment methods and India-issued cards | card-update emails and pages, retry and dunning setup, network tokens / account updater, a wider choice of payment methods |
| voluntary churn without a save | cancel flow with no question, no pause, no downgrade | an exit survey, pause, a discount offer, annual plan |
| abandoned carts and checkouts | checkout funnel step drop-offs | email and SMS recovery, fewer fields, local payment methods, express wallets |
| refunds and chargebacks | refund reasons, dispute reasons, share of disputes lost | clearer descriptor, receipt emails, evidence automation, a refund-before-dispute path |
| discounts stacking, coupon leaks | orders with several codes, codes posted on coupon sites | rules in the discount engine, single-use codes |
| unbilled usage, plan limits not enforced | usage logs against invoices | metering, overage billing |
| shipping underpriced or fees unpassed | shipping paid by the shop vs charged | rate tables by weight and zone, passing through duties and taxes |
| marketplace and processor fees | statements: referral, FBA, payment, FX | different plan, currency, payment method, size tiers |
| returns not recovered (resalable stock written off, no carrier claim for damage) | returns warehouse log | grading and resale, carrier claims, supplier chargebacks |
| tax and duty paid twice or reclaimable | the invoices and customs declarations | VAT reclaim, correct customs value |

## Method

1. Take the revenue statement of one real business (yours, or a client with written consent) for 12 months.
2. Put each lost amount in a leak row with its source line. A leak without a line in the statement is an opinion.
3. Rank by money recoverable x how sure you are x how easy it is to plug.
4. Sell the plug as: a flat audit, then a monthly fee, or a success fee on recovered money. A success fee is easy to sell
   and carries the proof of demand with it, since you are paid from the leak.
5. Turn what repeats across clients into a tool (a small app, a script, an app on the Shopify App Store), the passive
   part; the audit is the way to learn which leaks are common.

## Numbers

State, for the case in hand: revenue base, share lost (measured, never assumed), share recoverable, your fee. There is
no public figure for the share of subscription revenue lost to failed payments that this skill found (not found);
measure it in the client's account.

## Risks

- Handling a client's financial data: access limits, privacy law, a contract. Do not keep their data longer than the
  work; do not put it in a public repo or a prompt to an outside service without permission.
- A small base gives a small saving; check that the fee covers the work before starting.
- A leak plugged by the processor itself (Stripe Smart Retries is free to turn on in Billing) is not worth selling.

## Passivity

Audits are manual and do not scale; a tool does. Score the audit as work, the tool as the business.

## Kill criterion

Three audits that find less recoverable money than three months of your fee; or the leak is already plugged by a
free feature of the platform.
