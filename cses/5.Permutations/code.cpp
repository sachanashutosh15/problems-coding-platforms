#include<iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  if (n == 2 || n == 3) {
    cout << "NO SOLUTION";
    return 0;
  }
  int num = 2;
  string res;
  while (num <= n) {
    res += to_string(num) + ' ';
    num += 2;
  }
  num = 1;
  while (num <= n) {
    res += to_string(num) + ' ';
    num += 2;
  }
  cout << res;
  return 0;
}