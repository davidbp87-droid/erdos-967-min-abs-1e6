#!/usr/bin/env python3
"""Check results.json with mpmath (50 digits): F at the reported argmin,
the Lipschitz constant bound, and that brackets are consistent."""
import json
from mpmath import mp, mpf, log, exp, fabs
mp.dps=50
res=json.load(open("results.json"))
L=sum(log(a)/a for a in (2,3,5))
assert L<mpf("1.035"),L
print(f"Lipschitz L={mp.nstr(L,20)} < 1.035 PASS")
for row in res["rows"]:
    t=mpf(row["argmin_t"])
    F=1+sum(exp(-(1+1j*t)*log(a)) for a in (2,3,5))
    v=fabs(F)
    assert mpf(row["min_lb"])-mpf("1e-9")<=v<=mpf(row["min_ub"])+mpf("1e-9"),(row,v)
    assert mpf(row["min_ub"])-mpf(row["min_lb"])<=mpf("1.1e-7")
    print(f"T={row['T']} |F(argmin)|={mp.nstr(v,15)} in bracket PASS")
# negative control: shifted function has a different (larger) minimum sample
t=mpf(res["rows"][-1]["argmin_t"])
F=1+sum(exp(-(1+1j*t)*log(a)) for a in (2,3,5))
assert fabs(F+mpf("0.01"))>mpf(res["rows"][-1]["min_ub"])
print("negative control PASS")
