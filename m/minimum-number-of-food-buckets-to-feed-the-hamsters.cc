class Solution {
  int N; string board;

  bool is_unfed(int i) {
    if (board[i] != 'H') return false;
    if (i > 0 && board[i - 1] == 'F') return false;
    if (i < N - 1 && board[i + 1] == 'F') return false;
    return true;
  }

  bool oob(int i) {
    return i < 0 || i >= N;
  }

public:
  int minimumBuckets(string hamsters) {
    N = hamsters.size(), board = hamsters;
    for (int i = 0; i < N; ++i) {
      if (!is_unfed(i)) continue;
      for (int j : {i + 1, i - 1}) {
        if (oob(j) || board[j] != '.') continue;
        board[j] = 'F'; break;
      }
    }
    int ans = 0;
    for (int i = 0; i < N; ++i) {
      if (is_unfed(i)) return -1;
      ans += board[i] == 'F';
    }
    return ans;
  }
};
