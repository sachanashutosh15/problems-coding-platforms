#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>>& adj, vector<int>& impCities) {
  int count = 0;
  int k = impCities.size();
  for (int i = 0; i < k; i++) {
    for (int j = i + 1; j < k; j++) {
      int a = impCities[i], b = impCities[j];
      
    }
  }
}

int main() {
  int t;
  cin >> t;
  while (t) {
    int n, k;
    cin >> n;
    cin >> k;
    int i = n - 1;
    vector<pair<int, int>> edges;
    while (i) {
      int a, b;
      cin >> a >> b;
      edges.push_back({a, b});
      i--;
    }
    vector<vector<int>> adj(n, vector<int>());
    for (auto [a, b]: edges) {
      adj[a].push_back(b);
      adj[b].push_back(a);
    }
    vector<int> impCities;
    i = k;
    while (i) {
      int city;
      cin >> city;
      impCities.push_back(city);
      i--;
    }
    cout << solve(adj, impCities) << '\n';
    t--;
  }
}