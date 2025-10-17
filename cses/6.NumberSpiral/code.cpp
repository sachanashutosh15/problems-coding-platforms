#include<iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  for (int i = 0; i < n; i++) {
    long long y, x;
    cin >> y >> x;
    long long m = max(x, y);
    long long start = (m - 1) * (m - 1) + 1;
    long long mid = start + (m - 1);
    if (m % 2 == 0 && x >= y) {
      cout << mid - (m - y) << '\n';
    } else if (m % 2 == 1 && x >= y) {
      cout << mid + (m - y) << '\n';
    } else if (m % 2 == 0 && y >= x) {
      cout << mid + (m - x) << '\n';
    } else if (m % 2 == 1 && y >= x) {
      cout << mid - (m - x) << '\n';
    }
  }
  return 0;
}