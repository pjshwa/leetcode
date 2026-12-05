class Solution {
  bool C(char a, char b) {
    if (a > b) swap(a, b);
    return b - a == 1 || (a == 'a' && b == 'z');
  }

public:
  string resultingString(string s) {
    string ret = "";
    for (char c : s) {
      if (ret.empty() || !C(ret.back(), c)) ret.push_back(c);
      else ret.pop_back();
    }
    return ret;
  }
};
