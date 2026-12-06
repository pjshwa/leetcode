using pii = pair<int, int>;

class Solution {
public:
  vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
    map<int, int> indegree, outdegree;
    map<int, vector<pii>> adj; int N = 0;
    for (auto& pair : pairs) {
      int u = pair[0], v = pair[1];
      ++outdegree[u]; ++indegree[v];
      adj[u].emplace_back(v, N++);
    }
    int s = pairs[0][0], si;
    for (auto& [u, d] : outdegree) if (d - indegree[u] == 1) s = u;
    for (si = 0; si < N; ++si) if (pairs[si][0] == s) break;

    vector<vector<int>> res;
    function<void(int)> dfs = [&](int u) {
      auto& edges = adj[u];
      while (!edges.empty()) {
        auto [v, ei] = edges.back(); edges.pop_back();
        dfs(v);
        res.push_back(pairs[ei]);
      }
    };

    dfs(s);
    reverse(res.begin(), res.end());
    return res;
  }
};
