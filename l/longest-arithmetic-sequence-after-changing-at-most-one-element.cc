class Solution {
public:
  int longestArithmetic(vector<int>& nums) {
    int N = nums.size(), ans = 3;
    vector<int> strR(N, 1), strRp(N, 0), strL(N, 1), strLp(N, 0);
    for (int i = 1; i < N; ++i) {
      strRp[i] = nums[i] - nums[i - 1];
      if (strRp[i] == strRp[i - 1]) strR[i] = strR[i - 1] + 1;
      else strR[i] = 2;
    }
    for (int i = N - 2; i >= 0; --i) {
      strLp[i] = nums[i + 1] - nums[i];
      if (strLp[i] == strLp[i + 1]) strL[i] = strL[i + 1] + 1;
      else strL[i] = 2;
    }
    for (int i = 0; i < N; ++i) {
      if (i > 0) ans = max(ans, strR[i - 1] + 1);
      if (i < N - 1) ans = max(ans, strL[i + 1] + 1);
      if (i == 0 || i == N - 1) continue;

      int l = nums[i - 1], r = nums[i + 1], m = (l + r) / 2;
      if (2 * m != l + r) continue;
      int d = m - l;
      if (strRp[i - 1] == d) ans = max(ans, strR[i - 1] + 2);
      if (strLp[i + 1] == d) ans = max(ans, strL[i + 1] + 2);
      if (strRp[i - 1] == d && strLp[i + 1] == d) {
        ans = max(ans, strR[i - 1] + strL[i + 1] + 1);
      }
    }
    return ans;
  }
};
