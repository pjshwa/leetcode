class Solution {
public:
  bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
    map<char, set<char>> mp;
    for (auto &v : mappings) mp[v[0]].insert(v[1]);
    int N = s.size(), M = sub.size();
    for (int i = 0; i + M <= N; ++i) {
      bool ok = true;
      for (int j = 0; j < M; ++j) {
        if (s[i + j] != sub[j] && !mp[sub[j]].count(s[i + j])) ok = false;
      }
      if (ok) return true;
    }
    return false;
  }
};
