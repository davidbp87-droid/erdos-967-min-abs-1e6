// Rigorous global minimum of |F(t)|, F(t)=1+2^{-1-it}+3^{-1-it}+5^{-1-it},
// on [0,T] (F(-t)=conj F(t)), by adaptive subdivision.
// |F'(t)| <= sum_{a in {2,3,5}} (log a)/a < 1.035 =: L (checked in
// alt_verify.py with mpmath). On a cell [c-h,c+h],
//   |F(t)| >= |F(c)| - L*h - eps, eps=1e-12 covering long-double trig/log
// error (phase arguments <= T*log 5; at T=10^6 the logl phase error is
// ~10^-13). Pass 1 samples a 0.01 grid for an upper bound; pass 2 keeps
// only cells whose lower bound could beat it, then refines smallest-first
// until the global lower bound is within tol of the best sampled value.
#include <bits/stdc++.h>
using namespace std;
const long double L=1.035L, EPS=1e-12L;
long double absF(long double t){
  long double re=1.0L, im=0.0L;
  for(int a:{2,3,5}){ long double ph=t*logl((long double)a); re+=cosl(ph)/a; im-=sinl(ph)/a; }
  return sqrtl(re*re+im*im);
}
struct Cell{ long double lb,c,h; bool operator<(Cell const&o) const { return lb>o.lb; } };
int main(int argc,char**argv){
  long double T=strtold(argv[1],nullptr), tol=strtold(argv[2],nullptr);
  const long double h0=0.005L;
  long long ncell=(long long)ceil(T/(2*h0));
  long double best=1e300L,best_t=0; long long evals=0;
  for(long long i=0;i<ncell;i++){ long double c=(i+0.5L)*2*h0; if(c>T)c=T;
    long double v=absF(c); evals++; if(v<best){best=v;best_t=c;} }
  priority_queue<Cell> pq;
  for(long long i=0;i<ncell;i++){ long double c=(i+0.5L)*2*h0; if(c>T)c=T;
    long double v=absF(c); evals++;
    long double lb=v-L*h0-EPS;
    if(lb<best) pq.push({lb,c,h0}); }
  long long splits=0;
  while(!pq.empty()){
    Cell cur=pq.top();
    if(cur.lb>=best-tol) break;
    pq.pop(); splits++;
    for(int s:{-1,1}){ long double c=cur.c+s*cur.h/2, h=cur.h/2; long double v=absF(c); evals++;
      if(v<best){best=v;best_t=c;} pq.push({v-L*h-EPS,c,h}); }
  }
  long double lb=pq.empty()?best:pq.top().lb;
  // cells discarded in pass 2 have lb>=pass-1 best>=final best, so the
  // global lower bound is min(lb, best) = lb as printed (lb<=best here).
  printf("T=%.0Lf min_lb=%.15Lf min_ub=%.15Lf argmin_t=%.10Lf evals=%lld splits=%lld cells=%zu\n",
         T,lb,best,best_t,evals,splits,pq.size());
  return 0;
}
