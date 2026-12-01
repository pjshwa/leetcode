using ll = long long;

class Solution {
  ll lcm(ll a, ll b) {
    return a / __gcd(a, b) * b;
  }

public:
  int nthUglyNumber(int n, int a, int b, int c) {
    ll l = 0, r = 2e9 + 1;
    while (l < r) {
      ll m = (l + r) / 2;
      ll t = m / a + m / b + m / c;
      t -= (m / lcm(a, b) + m / lcm(a, c) + m / lcm(b, c));
      t += m / lcm(lcm(a, b), c);
      if (t < n) l = m + 1;
      else r = m;
    }
    return l;
  }
};
