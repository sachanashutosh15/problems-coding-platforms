#include<iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  long long sum = 0;
  int prev;
  cin >> prev;
  for (int i = 1; i < n; i++) {
    int num;
    cin >> num;
    if (prev > num) {
      sum += (prev - num);
      num = prev;
    }
    prev = num;
  }
  cout << sum << '\n';
  return 0;
}