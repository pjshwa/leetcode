class Solution {
public:
  int countPyramids(vector<vector<int>>& grid) {
    int N = grid.size(), M = grid[0].size();
    vector<vector<int>> leftS(N, vector<int>(M, 0));
    for (int i = 0; i < N; ++i) for (int j = 0; j < M; ++j) {
      if (grid[i][j] == 0) continue;
      leftS[i][j] = grid[i][j];
      if (j > 0) leftS[i][j] += leftS[i][j - 1];
    }

    vector<vector<int>> dpT(N, vector<int>(M, 0)), dpB(N, vector<int>(M, 0));
    for (int i = 0; i < N; ++i) for (int j = 0; j < M; ++j) {
      if (grid[i][j] == 0) continue;
      dpT[i][j] = 1;
      if (i > 0 && j > 0) {
        int pre = dpT[i - 1][j - 1], ls = leftS[i][j];
        dpT[i][j] = min(pre + 1, (ls + 1) / 2);
      }
    }
    for (int i = N - 1; i >= 0; --i) for (int j = 0; j < M; ++j) {
      if (grid[i][j] == 0) continue;
      dpB[i][j] = 1;
      if (i + 1 < N && j > 0) {
        int pre = dpB[i + 1][j - 1], ls = leftS[i][j];
        dpB[i][j] = min(pre + 1, (ls + 1) / 2);
      }
    }

    int ans = 0;
    for (int i = 0; i < N; ++i) for (int j = 0; j < M; ++j) {
      if (grid[i][j] == 0) continue;
      ans += dpT[i][j] - 1;
      ans += dpB[i][j] - 1;
    }
    return ans;
  }
};
