#include<iostream>
using namespace std;

int main() {
  string pattern;
  cin >> pattern;
  int n = pattern.size();
  int maxLen = 1;
  int currLen = 1;
  for (int i = 0; i < n; i++) {
    if (pattern[i] == pattern[i + 1]) {
      currLen++;
      if (maxLen < currLen) {
        maxLen = currLen;
      }
    } else {
      currLen = 1;
    }
  }
  cout << maxLen << '\n';
  return 0;
}