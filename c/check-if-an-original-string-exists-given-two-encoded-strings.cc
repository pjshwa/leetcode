class Solution {
  int dp[41][41][1000][2], N1, N2;
  string s1, s2;

  int rec(int i, int j, int dif, int dir) {
    if (i == N1 && j == N2) return dif == 0;
    if (dp[i][j][dif][dir] != -1) return dp[i][j][dif][dir];

    int ret = 0, tdif = dir == 0 ? dif : -dif;
    if (tdif == 0) {
      if (i == N1 || j == N2) return dp[i][j][dif][dir] = 0;
      if (isalpha(s1[i]) && isalpha(s2[j])) {
        if (s1[i] == s2[j]) ret |= rec(i + 1, j + 1, dif, dir);
      } else if (isdigit(s1[i])) {
        int val = 0;
        for (int k = i; k < N1 && isdigit(s1[k]); ++k) {
          val = val * 10 + (s1[k] - '0');
          ret |= rec(k + 1, j, val, 0);
        }
      } else {
        ret |= rec(i + 1, j, 1, 0);
      }
    } else if (tdif < 0) {
      if (i == N1) return dp[i][j][dif][dir] = 0;
      if (isdigit(s1[i])) {
        int val = 0;
        for (int k = i; k < N1 && isdigit(s1[k]); ++k) {
          val = val * 10 + (s1[k] - '0');
          int ndif = tdif + val;
          ret |= rec(k + 1, j, abs(ndif), ndif < 0);
        }
      } else {
        int ndif = tdif + 1;
        ret |= rec(i + 1, j, abs(ndif), ndif < 0);
      }
    } else {
      if (j == N2) return dp[i][j][dif][dir] = 0;
      if (isdigit(s2[j])) {
        int val = 0;
        for (int k = j; k < N2 && isdigit(s2[k]); ++k) {
          val = val * 10 + (s2[k] - '0');
          int ndif = tdif - val;
          ret |= rec(i, k + 1, abs(ndif), ndif < 0);
        }
      } else {
        int ndif = tdif - 1;
        ret |= rec(i, j + 1, abs(ndif), ndif < 0);
      }
    }
    
    return dp[i][j][dif][dir] = ret;
  }

public:
  bool possiblyEquals(string s1, string s2) {
    this->s1 = s1, this->s2 = s2;
    N1 = s1.size(), N2 = s2.size();

    memset(dp, -1, sizeof dp);
    return rec(0, 0, 0, 0);
  }
};
