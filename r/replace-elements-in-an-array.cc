class Solution {
public:
  vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    map<int, int> mp; int N = nums.size();
    for (int i = 0; i < N; ++i) mp[nums[i]] = i;
    for (auto& op : operations) {
      int s = op[0], e = op[1];
      int i = mp[s];
      nums[i] = e;
      mp.erase(s);
      mp[e] = i;
    }
    return nums;
  }
};
