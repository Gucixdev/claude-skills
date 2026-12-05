# whiteboard-programming (Rust + HiGHS)

His decision (2026-12-05): new optimization models are written in Rust; it replaces JuMP and AMPL. His words on the
licence: Apache-2.0 annoys him, he wants it all MIT. The working example is devframework `src/rust/`.

## Shape

- `good_lp` (MIT) with `default-features = false, features = ["highs"]`; HiGHS (MIT) is built from source, which
  needs cargo, cmake, a C++ compiler and libclang. Leave the `hipo` feature off: it pulls in METIS (Apache-2.0).
- A model is a function from measured data to the optimum, `src/NAME.rs`.
- `tests/brute.rs`: every model against an oracle that uses no solver (brute force, dynamic programming, a closed
  form) on seeded random instances. A solver answer is only as right as the model.
- Porting a model: solve the same random instances with the old one and demand equal optima (`./cross`).

## Template

```rust
use good_lp::solvers::{highs::HighsProblem, SolutionStatus};
use good_lp::*;

fn proven(model: HighsProblem) -> Result<impl Solution, ResolutionError> {
    // HiGHS stops at a 0.01% gap unless told not to
    let solution = model.set_option("mip_rel_gap", 0.0).set_option("mip_abs_gap", 1e-9).solve()?;
    match solution.status() {
        SolutionStatus::Optimal | SolutionStatus::GapLimit => Ok(solution),
        SolutionStatus::TimeLimit => Err(ResolutionError::Other("cut short")),
    }
}

let mut vars = variables!();
let x = vars.add_vector(variable().binary(), n);
let loss: Expression = x.iter().zip(&l).map(|(&v, &c)| c * v).sum();
let freed: Expression = x.iter().zip(&s).map(|(&v, &c)| c * v).sum();
let solution = proven(vars.minimise(loss).using(default_solver).with(constraint!(freed >= target)))?;
```

## Traps, seen 2026-12-05

- good_lp reports `GapLimit` for a solve HiGHS calls optimal when rounding leaves a gap of 1e-16.
- HiGHS tolerances are 1e-6: a continuous objective came out as 0.399999 for 0.4. Compute the returned value from the
  rounded solution and compare in tests at 1e-9. The same was true of the JuMP version, hidden by `atol = 1e-6`.
- `microlp` (pure Rust, builds in seconds, 12 MB) passed the five models' first tests, but it is Apache-2.0 and its
  README does not promise optimality.

## Cost

Clean build with HiGHS: 535 MB peak, 129 s on 12 cores. Brute-force tests of five models: 28 MB. Julia needed 420 MB
for one solve of each from its cache.
