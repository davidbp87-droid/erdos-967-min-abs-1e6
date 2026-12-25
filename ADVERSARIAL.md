# Adversarial self-audit (depth 2/2, no independent reviewer)
- Claim is only a finite zero-free range/minimum bracket; the {2,3,5}
  case and finite case of #967 remain open. No prize claimed.
- Rigour rests on: Lipschitz bound L=1.035 (mpmath-checked), cell bound
  |F(c)|-Lh-1e-12, and pass-2 cell discard (discarded cells have lower
  bound ≥ pass-1 best ≥ final best). Float error budget: long-double
  logl/trig at phase ≤1.61e6; logl(5) error ≤1 ulp≈1e-19 gives phase
  error ≤1e-13, inside the 1e-12 allowance. argmin_t is rounded;
  min_ub includes +1e-12 over the sampled value.
- Novelty is search-based only (25 Dec 2026, see README); an unindexed
  larger zero-free range may exist. Bracket is unconditional regardless.
- Clean-copy run of run.sh performed before publication.
