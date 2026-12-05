# whiteboard-programming (Julia + JuMP)

**Superseded for new models the same day (2026-12-05): write them in Rust, `rust.md`.** This page is for the Julia
models that exist.

His decision (2026-12-05): Julia replaces AMPL for new models ("lepsza licencja"); AMPL code is kept, separated into
`ampl/`. Lean, Julia and AMPL each in its own folder. The working example is devframework `src/julia/`.

## Shape of a project's `julia/`

- `Project.toml` + `Manifest.toml` (JuMP, HiGHS; both MIT).
- The folder is a package: `src/Opt.jl` includes `models/NAME.jl` (one function per question, from measured data to
  the optimum) and runs every model once in a `PrecompileTools.@compile_workload`.
- `test/runtests.jl`: every model against brute force on seeded random instances. A solver answer is only as right as
  the model, and brute force on small instances catches a wrong model.
- `run` (0 args), `jl` (julia with the project and the sysimage when current), `image` (build `bin/jump.so`).
- Porting from AMPL: solve the same random instances with both and demand equal optima (devframework `src/julia/cross`).

## Template

```julia
using JuMP
import HiGHS

function assign(freq, cost)                      # letters to key slots, least effort
    L, S = eachindex(freq), eachindex(cost)
    m = Model(HiGHS.Optimizer)
    set_silent(m)
    set_attribute(m, "mip_rel_gap", 0.0)         # exact optimum, not "within 0.01 %"
    @variable(m, x[L, S], Bin)
    @constraint(m, [l in L], sum(x[l, s] for s in S) == 1)
    @constraint(m, [s in S], sum(x[l, s] for l in L) <= 1)
    @objective(m, Min, sum(freq[l] * cost[s] * x[l, s] for l in L, s in S))
    optimize!(m)
    assert_is_solved_and_feasible(m)             # never read a value without this
    return objective_value(m)
end
```

## Cold start, memory and the sysimage

First choice, the package workload above: Julia keeps the compiled code in the package cache. Measured 2026-12-05 on
the five devframework models: 6.6 s and 630 MB from source, 1.6 s and 420 MB from the cache, which takes 8 s and
700 MB to build. Julia alone is 170 MB, with JuMP and HiGHS loaded 420 MB; `--heap-size-hint=300M` took the from-source
run from 580 to 480 MB. A sysimage is for the rare case this is not enough.

`using JuMP` plus a first solve compiles for several seconds. A sysimage (PackageCompiler `create_sysimage(["JuMP",
"HiGHS"]; sysimage_path, project, precompile_execution_file)`, then `julia --sysimage=...`) removes it. Facts learned
2026-12-05 on an 8 GB machine:

- Building it with the default number of code-generation threads peaked at 7 GB virtual and thrashed the swap; it was
  stopped unfinished. Set `JULIA_IMAGE_THREADS=1`, run at idle priority, and keep `TMPDIR` off `/tmp`.
- One thread still peaked at 5.4 GB; with a desktop and other programs open it had used 137 s of CPU in 13 minutes
  (the rest waiting for swap) when it was stopped. Start it with about 6 GB free, otherwise do without.
- Keep PackageCompiler in a separate environment on `JULIA_LOAD_PATH`; the models' project does not load it.
- The image is tied to the Julia version and the exact packages: stamp it and ignore a stale one.

Installed 2026-12-05: Julia 1.13.4 in `~/.local/share/julia-1.13.4`, linked as `~/.local/bin/julia` (no root needed).
