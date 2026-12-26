Erdős #967 — partial result (finite case {2,3,5} open; this does not
solve it, no prize claimed).

> **Correction / citation update (2026-12-26).** A Zenodo deposit of 20 December 2026, DOI 10.5281/zenodo.25443949, claims a Lean proof that the sums are never zero; that claim is **not checked here** and must be looked at/cited (submission x3r5u4). The numerical minima in this package are separate information and do not by themselves establish novelty over, or refute, that claimed proof. This correction supersedes any contrary novelty, priority, sharpness or wording claim anywhere below in this package. Signed: David Balsa <davidbp87@gmail.com>. Consent to publish: yes. AI disclosure: prepared with Muse Spark 1.3; David Balsa did not personally check this work. No peer review. Finite partial result only — not a complete solution and not prize-eligible.


Rigorous minimum of |F(t)|, F(t)=1+2^{-1-it}+3^{-1-it}+5^{-1-it}, on
|t|≤10^6: min in [4.6830e-6, 4.7794e-6], argmin t≈634879.7910334778;
in particular no zero with |t|≤10^6. Brackets also for T=10^2,10^3,
10^4,2·10^4,10^5 (width ≤1e-7). Prior: Yip 2025 disproved the infinite
case; Zenodo 24740134 (2 Dec 2026) transcendence at a hypothetical zero
+ nonvanishing on dense sets. Searches 25 Dec 2026 (erdosproblemaday,
Zenodo/DataCite-style, OEIS-style) found no rigorous interval minimum /
zero-free range for {2,3,5} (dated-search caveat). Method: adaptive
subdivision with Lipschitz bound L=1.035>Σ(log a)/a, cell bound
|F(c)|-Lh-1e-12, nice -n 10. Verification: mpmath 50-digit check,
independent Python adaptive subdivision at T=20000, negative control,
clean-copy run.sh PASS; T=1e5/1e6 rows rest on the C++ program plus
that cross-check (disclosed).

Repository: https://github.com/davidbp87-droid/erdos-967-min-abs-1e6

Signed: David Balsa <davidbp87@gmail.com>. Publish consent: yes.
AI disclosure: produced by Muse (Meta), model Muse Spark 1.3, including
adversarial checking; David authorised the work/publication and did not
personally check the mathematics. Not peer reviewed.
