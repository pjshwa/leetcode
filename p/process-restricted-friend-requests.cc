class Solution {
public:
  vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
    int parent[n]; iota(parent, parent + n, 0);
    function<int(int)> Find = [&](int x) {
      if (x != parent[x]) parent[x] = Find(parent[x]);
      return parent[x];
    };
    function<void(int, int)> Union = [&](int x, int y) {
      x = Find(x); y = Find(y);
      if (x != y) parent[x] = y;
    };

    vector<bool> ret;
    for (auto& req : requests) {
      int u = Find(req[0]), v = Find(req[1]);
      if (u > v) swap(u, v);

      bool ok = true;
      for (auto& r : restrictions) {
        int x = Find(r[0]), y = Find(r[1]);
        if (x > y) swap(x, y);
        if (u != x || v != y) continue;
        ok = false;
        break;
      }
      if (ok) Union(u, v);
      ret.push_back(ok);
    }
    return ret;
  }
};
