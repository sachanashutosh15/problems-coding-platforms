#include<iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  long long total = 1LL * n * (n + 1) / 2;
  long long sum = 0;
  while (n-- > 1) {
    int num;
    cin >> num;
    sum += num;
  }
  cout << total - sum;
  return 0;
}