class Solution {
public:
  int minLights(vector<int>& lights) {
    int N = lights.size();
    vector<int> P(N + 1);
    for (int i = 0; i < N; ++i) {
      int v = lights[i];
      if (v == 0) continue;
      int l = max(0, i - v), r = min(N - 1, i + v) + 1;
      ++P[l]; --P[r];
    }
    for (int i = 1; i < N; ++i) P[i] += P[i - 1];

    int ans = 0;
    for (int i = 0; i < N; ++i) {
      if (P[i] > 0) continue;
      for (int j = i; j < min(N, i + 3); ++j) ++P[j];
      ++ans;
    }
    return ans;
  }
};
