using pii = pair<int, int>;

class Solution {
public:
  int maximumSaleItems(vector<vector<int>>& items, int budget) {
    int N = items.size(), minp = INT_MAX;
    vector<int> C(N + 1), B(N + 1, -1);
    for (auto& item : items) {
      int f = item[0], p = item[1];
      ++C[f], minp = min(minp, p);
    }
    for (int f = 1; f <= N; ++f) {
      for (int o = f; o <= N; o += f) B[f] += C[o];
    }

    // You can buy at most B[f] 1+1 items at the price of p
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    for (auto& item : items) {
      int f = item[0], p = item[1];
      if (p >= 2 * minp) continue;
      pq.emplace(p, B[f]);
    }

    int ans = 0;
    while (!pq.empty()) {
      auto [p, cnt] = pq.top(); pq.pop();
      int take = min(cnt, budget / p);
      ans += 2 * take; budget -= p * take;
    }
    ans += budget / minp;
    return ans;
  }
};
