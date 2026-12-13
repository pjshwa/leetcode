class Solution {
  char shift(char c, int x) {
    c += x;
    if (c > 'z') c -= 26;
    return c;
  }

public:
  string replaceDigits(string s) {
    int N = s.size();
    for (int i = 1; i < N; i += 2) {
      s[i] = shift(s[i - 1], s[i] - '0');
    }
    return s;
  }
};
