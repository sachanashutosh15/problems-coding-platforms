#include <iostream>
using namespace std;

int main() {
  long long x;
  cin >> x;
  string res = "";
  while (x != 1) {
    res += to_string(x) + " ";
    if (x % 2 == 0) {
      x = x / 2;
    } else {
      x = (x * 3) + 1;
    }
  }
  res += "1";
  cout << res;
}