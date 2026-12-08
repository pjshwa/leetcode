using ll = long long;

class Solution {
public:
  int minimumAverageDifference(vector<int>& nums) {
    ll sum = accumulate(nums.begin(), nums.end(), 0LL), N = nums.size();
    if (N == 1) return 0;
    ll mind = sum / N, mini = N - 1, lsum = sum;
    for (int i = N - 2; i >= 0; --i) {
      lsum -= nums[i + 1]; ll rsum = sum - lsum;
      ll d = abs(lsum / (i + 1) - rsum / (N - i - 1));
      if (d <= mind) mind = d, mini = i;
    }
    return mini;
  }
};
