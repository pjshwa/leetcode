class Solution {
public:
  long long maxProduct(vector<int>& nums) {
    for (int& e : nums) e = abs(e);
    sort(nums.begin(), nums.end(), greater<>());
    long long ans = 1e5;
    ans *= nums[0]; ans *= nums[1];
    return ans;
  }
};
