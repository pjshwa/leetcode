class Solution {
public:
  vector<int> toggleLightBulbs(vector<int>& bulbs) {
    sort(bulbs.begin(), bulbs.end());
    vector<int> ans;
    for (auto& b : bulbs) {
      if (!ans.empty() && ans.back() == b) ans.pop_back();
      else ans.push_back(b);
    }
    return ans;
  }
};
