class Solution {
public:
  long long appealSum(string s) {
    int N = s.size();
    vector<vector<int>> nPat(N + 1, vector<int>(26, N + 1));
    vector<int> nP(26, N + 1);
    for (int i = N; i >= 1; --i) {
      int c = s[i - 1] - 'a';
      nPat[i] = nP;
      nP[c] = i;
    }

    long long ans = 0; int us[26];
    for (int i = 1; i <= N; ++i) {
      memset(us, 0, sizeof us);
      int pi = i, cnt = 0;
      while (pi <= N) {
        us[s[pi - 1] - 'a'] = 1;
        int nexti = N + 1;
        for (int nc = 0; nc < 26; ++nc) {
          if (us[nc]) continue;
          int ci = nPat[i][nc];
          if (ci < nexti) nexti = ci;
        }
        ans += ++cnt * (nexti - pi);
        pi = nexti;
      }
    }
    return ans;
  }
};
