using ll = long long;

class Solution {
public:
  long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
    int N = nums.size();
    vector<ll> S(N + 1, 0), Sc(N + 1, 0);
    for (int i = 1; i <= N; ++i) {
      S[i] = S[i - 1] + nums[i - 1];
      Sc[i] = Sc[i - 1] + cost[i - 1];
    }

    vector<ll> dp(N + 1, LLONG_MAX);
    dp[0] = 0;
    for (int i = 1; i <= N; ++i) {
      for (int j = 0; j < i; ++j) {
        ll val = dp[j] + S[i] * (Sc[i] - Sc[j]) + k * (Sc[N] - Sc[j]);
        dp[i] = min(dp[i], val);
      }
    }
    return dp[N];
  }
};
