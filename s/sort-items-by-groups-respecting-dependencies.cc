class Solution {
public:
  vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
    int maxg = *max_element(group.begin(), group.end());
    for (auto& g : group) if (g == -1) g = ++maxg;

    vector<vector<int>> adj_i(n), adj_g(maxg + 1), by_group(maxg + 1);
    vector<int> indeg_i(n), indeg_g(maxg + 1);
    for (int i = 0; i < n; ++i) {
      for (int j : beforeItems[i]) {
        if (group[i] == group[j]) {
          adj_i[j].push_back(i);
          ++indeg_i[i];
        } else {
          adj_g[group[j]].push_back(group[i]);
          ++indeg_g[group[i]];
        }
      }
      by_group[group[i]].push_back(i);
    }

    queue<int> gQ, eQ; vector<int> ans;
    for (int g = 0; g <= maxg; ++g) if (indeg_g[g] == 0) gQ.push(g);
    while (!gQ.empty()) {
      int g = gQ.front(); gQ.pop();
      for (int e : by_group[g]) if (indeg_i[e] == 0) eQ.push(e);
      while (!eQ.empty()) {
        int e = eQ.front(); eQ.pop();
        ans.push_back(e);
        for (int f : adj_i[e]) {
          if (!--indeg_i[f]) eQ.push(f);
        }
      }
      for (int h : adj_g[g]) {
        if (!--indeg_g[h]) gQ.push(h);
      }
    }

    if (ans.size() == n) return ans;
    else return {};
  }
};
