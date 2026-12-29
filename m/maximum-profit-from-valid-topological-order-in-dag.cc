#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
    vector<int> S(n), Sc(n), indegree_o(n);
    vector<vector<int>> adj(n);
    for (auto& e : edges) {
      int u = e[0], v = e[1];
      adj[u].push_back(v); ++indegree_o[v];
    }

    vector<int> dp(1 << n, -1), indegree(n);
    dp[0] = 0;
    for (int mask = 0; mask < (1 << n); ++mask) {
      if (dp[mask] == -1) continue;
      copy(indegree_o.begin(), indegree_o.end(), indegree.begin());
      for (int i = 0; i < n; ++i) {
        if (!(mask & (1 << i))) continue;
        for (int j : adj[i]) --indegree[j];
      }
      int cnt = __builtin_popcount(mask);
      for (int i = 0; i < n; ++i) {
        if (mask & (1 << i)) continue;
        if (indegree[i] > 0) continue;
        dp[mask | (1 << i)] = max(dp[mask | (1 << i)], dp[mask] + score[i] * (cnt + 1));
      }
    }
    return dp[(1 << n) - 1];
  }
};
