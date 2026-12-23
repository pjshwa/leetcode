class Solution {
public:
  int minDeletion(string s, int k) {
    map<char, int> tal;
    for (char& c : s) ++tal[c];
    vector<int> u;
    for (auto& [_, t] : tal) u.push_back(t);
    sort(u.begin(), u.end(), greater<>());

    int ans = s.size(); k = min(k, (int)u.size());
    for (int i = 0; i < k; ++i) ans -= u[i];
    return ans;
  }
};
