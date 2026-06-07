#include <bits/stdc++.h>

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

using namespace std;

// c++ shortcuts
// ------------------------
using ll = long long;
using ld = long double;
const ll inf = 1e18;
const int md = 1e9 + 7;
const string yes = "yes\n";
const string no = "no\n";

// pythonic shortcuts
// ------------------------
// range(i, n) -> 0 to n-1
#define range(i, n) for (int i = 0; i < (n); ++i)
// ranges(i, a, b) -> a to b-1
#define ranges(i, a, b) for (int i = (a); i < (b); ++i)

#define all(x) (x).begin(), (x).end()

// pythonic modules
// ------------------------
// bisect
#define bil(v, x)                                                              \
  (lower_bound(v.begin(), v.end(), x) - v.begin()) // bisect_left
#define bir(v, x)                                                              \
  (upper_bound(v.begin(), v.end(), x) - v.begin()) // bisect_right

// heapq
template <typename T> void hpush(vector<T> &h, T val) {
  h.push_back(val);
  push_heap(all(h), greater<T>());
}

template <typename T> T hpop(vector<T> &h) {
  pop_heap(all(h), greater<T>());
  T val = h.back();
  h.pop_back();
  return val;
}

template <typename T> void heapify(vector<T> &h) {
  make_heap(all(h), greater<T>());
}

// fast io
// ------------------------
void fast_io() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
}

// helpers
ll _slcm(ll x, ll y, ll lim) {
  if (x > lim || y > lim)
    return lim + 1;

  ll g = gcd(x, y);
  ll q = x / g;

  if (lim / y < q)
    return lim + 1;

  return q * y;
}

ll _pow(ll base, ll exp) {
  ll res = 1;
  base %= md;
  while (exp > 0) {
    if (exp % 2 == 1)
      res = (res * base) % md;
    base = (base * base) % md;
    exp /= 2;
  }
  return res;
}

ll _mod_iv(ll n) { return _pow(n, md - 2); }

// solve
// ------------------------
void solve() {
  int n;
  cin >> n;
  vector<int> a(n, 0);
  range(i, n) cin >> a[i];
}

// main
// ------------------------
int main() {
  fast_io();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
