#!/usr/bin/env python3
"""Independent adaptive-subdivision minimum in pure Python (cmath) for
T=20000, tol=1e-6; bracket must overlap the C++ bracket in results.json."""
import cmath, heapq, json, math
L=1.035; EPS=1e-12
def absF(t):
    return abs(1+sum(cmath.exp(-(1+1j*t)*math.log(a)) for a in (2,3,5)))
T=20000.0; h0=0.005; n=int(T/(2*h0))
best=1e300; best_t=0
for i in range(n):
    c=(i+0.5)*2*h0; v=absF(c)
    if v<best: best,best_t=v,c
pq=[]
for i in range(n):
    c=(i+0.5)*2*h0; lb=absF(c)-L*h0-EPS
    if lb<best: heapq.heappush(pq,(lb,c,h0))
while pq and pq[0][0]<best-1e-6:
    lb,c,h=heapq.heappop(pq)
    for s in (-1,1):
        cc=c+s*h/2; v=absF(cc)
        if v<best: best,best_t=v,cc
        heapq.heappush(pq,(v-L*h/2-EPS,cc,h/2))
lb=pq[0][0] if pq else best
print(f"alt T=20000 min in [{lb:.12f},{best:.12f}] argmin_t={best_t:.8f}")
row=[r for r in json.load(open("results.json"))["rows"] if r["T"]==20000][0]
assert lb<=float(row["min_ub"]) and float(row["min_lb"])<=best
assert abs(best_t-float(row["argmin_t"]))<0.01
print("alt_verify PASS (brackets overlap, argmin agrees)")
