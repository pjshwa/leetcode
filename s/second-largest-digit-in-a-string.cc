class Solution {
public:
  int secondHighest(string s) {
    set<int> ds;
    for (char c : s) if (isdigit(c)) ds.insert(c - '0');
    if (ds.size() <= 1) return -1;

    auto it = ds.rbegin(); ++it;
    return *it;
  }
};
