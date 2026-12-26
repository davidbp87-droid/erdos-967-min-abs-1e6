# Erdős Problem #967 — rigorous minimum of |1+2^{-1-it}+3^{-1-it}+5^{-1-it}| on |t|≤10^6 (finite partial result)

> **Correction / citation update (2026-12-26).** A Zenodo deposit of 20 December 2026, DOI 10.5281/zenodo.25443949, claims a Lean proof that the sums are never zero; that claim is **not checked here** and must be looked at/cited (submission x3r5u4). The numerical minima in this package are separate information and do not by themselves establish novelty over, or refute, that claimed proof. This correction supersedes any contrary novelty, priority, sharpness or wording claim anywhere below in this package. Signed: David Balsa <davidbp87@gmail.com>. Consent to publish: yes. AI disclosure: prepared with Muse Spark 1.3; David Balsa did not personally check this work. No peer review. Finite partial result only — not a complete solution and not prize-eligible.


## Problem
For 1<a_1<… with Σ1/a_i<∞, must 1+Σ a_k^{-1-it}≠0 for every real t?
Yip (2025, arXiv:2512.16528) disproved the infinite case; the finite case,
already the simplest {2,3,5}, remains open (erdosproblems.com/967). A
December 2026 Zenodo note (10.5281/zenodo.24740134, 2 Dec 2026) proves
transcendence of phase monomials at a hypothetical {2,3,5} zero and
nonvanishing on dense sets (π/log q)ℚ; nonvanishing for all t stays open.
No prize is recorded in the sources checked.

## Result (partial, finite)
For F(t)=1+2^{-1-it}+3^{-1-it}+5^{-1-it}, rigorous brackets for
min_{|t|≤T}|F(t)| (F(-t)=conj F(t), so [0,T] suffices), width ≤10^-7:

| T | min bracket | argmin t≈ |
|---|---|---|
| 10^2 | [0.0226713639, 0.0226714635] | 13.8617370605 |
| 10^3 | [0.0036859768, 0.0036860768] | 122.7695352936 |
| 10^4 | [0.0003949599, 0.0003950586] | 5670.3598798370 |
| 2·10^4 | [0.0002370025, 0.0002371006] | 18596.2481203461 |
| 10^5 | [0.0000617537, 0.0000618488] | 85693.6312976837 |
| 10^6 | [0.0000046830, 0.0000047794] | 634879.7910334778 |

In particular F has no zero with |t|≤10^6, and |F| gets as small as
≈4.78·10^-6 there. Exact values in results.json. This does not settle
the {2,3,5} case: a zero at larger |t| is not excluded, and the infimum
over all t could still be 0.

## Prior state / novelty check (25 December 2026)
Searches that day (erdosproblemaday #967 submissions, Zenodo/DataCite-style
web search, OEIS-style sequence search) found the 2 Dec 2026 Zenodo
transcendence note above and Yip's disproof, but no rigorous interval
minimum / zero-free range for {2,3,5}. Dated search result, not a
priority proof; the bracket is unconditional regardless.

## Method
`solve.cpp`: |F'(t)|≤Σ(log a)/a=1.034665…<1.035=:L. On a cell [c-h,c+h],
|F|≥|F(c)|-Lh-10^-12 (the 10^-12 covers long-double log/trig error;
phase arguments ≤10^6·log 5, logl phase error ~10^-13). A 0.01 grid
gives an upper bound; cells that could beat it are refined
smallest-lower-bound first until the global lower bound is within 10^-7
of the best sample. Runs at nice -n 10; T=10^6 took ≈9 min
(200,004,934 evaluations).

## Verification
- `verify.py` (mpmath, 50 digits): L<1.035, |F(argmin)| inside each
  bracket, negative control (F+0.01) rejected.
- `alt_verify.py`: independent pure-Python adaptive subdivision at
  T=20000; bracket overlaps and argmin agrees.
- `run.sh` rebuilds, reruns T≤20000 rows and both verifiers; also run
  from a clean copy before publication. The T=10^5/10^6 rows rest on
  solve.cpp plus the T≤20000 cross-implementation agreement (disclosed).
