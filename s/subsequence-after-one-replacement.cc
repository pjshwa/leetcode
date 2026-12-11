class Solution {
public:
  bool canMakeSubsequence(string s, string t) {
    int N = t.size(), M = s.size();
    vector<int> dpL(N, -1), dpR(N, M);
    for (int i = 0; i < N; ++i) {
      int p = (i == 0 ? -1 : dpL[i - 1]);
      dpL[i] = p + (p + 1 < M && t[i] == s[p + 1]);
    }
    for (int i = N - 1; i >= 0; --i) {
      int p = (i == N - 1 ? M : dpR[i + 1]);
      dpR[i] = p - (p - 1 >= 0 && t[i] == s[p - 1]);
    }
    for (int i = 0; i < N; ++i) {
      int pL = (i == 0 ? -1 : dpL[i - 1]), pR = (i == N - 1 ? M : dpR[i + 1]);
      if (pR - pL <= 2) return true;
      // cout << "i = " << i << ", pL = " << pL << ", pR = " << pR << endl;
    }
    return false;
  }
};
