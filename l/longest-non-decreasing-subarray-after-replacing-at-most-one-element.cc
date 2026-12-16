class Solution {
public:
  int longestSubarray(vector<int>& nums) {
    int N = nums.size(), ans = 1;
    vector<vector<int>> dp(N, vector<int>(3, 1));
    for (int i = 1; i < N; ++i) {
      dp[i][1] = 2;
      dp[i][2] = dp[i - 1][0] + 1;
      if (nums[i] >= nums[i - 1]) {
        dp[i][0] = dp[i - 1][0] + 1;
        dp[i][1] = max(dp[i][1], dp[i - 1][1] + 1);
      }
      if (i == 1 || nums[i] >= nums[i - 2]) {
        dp[i][1] = max(dp[i][1], dp[i - 1][2] + 1);
      }
      ans = max({ans, dp[i][1], dp[i][2]});
    }
    return ans;
  }
};
