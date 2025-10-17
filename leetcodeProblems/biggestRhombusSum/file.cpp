#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
	vector<int> getBiggestThree(vector<vector<int>>& grid) {
		int n = grid.size(), m = grid[0].size();
		vector<vector<int>> ps_r(n + 1, vector<int>(m + 1));
		vector<vector<int>> ps_l(n + 1, vector<int>(m + 2));
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				ps_r[i][j] = ps_r[i - 1][j - 1] + grid[i - 1][j - 1];
				ps_l[i][j] = ps_l[i - 1][j + 1] + grid[i - 1][j - 1];
			}
		}
		int maxSide = min(m, n) / 2;
		priority_queue<int> maxHeap;
		for (int k = 1; k <= maxSide; k++) {
			for (int i = k - 1; i < n - (k - 1); i++) {
				for (int j = 0; j < n - 2 * (k - 1); j++) {
					if (k == 1) {
						maxHeap.push(grid[i][j]);
						continue;
					}

				}
			}
		}
		vector<int> res;
		return res;
	}
};

int main() {
	vector<vector<int>> grid = {{3,4,5,1,3},{3,3,4,2,3},{20,30,200,40,10},{1,5,5,4,1},{4,3,2,2,5}};
	Solution sol;
	sol.getBiggestThree(grid);
}
/*
1 2 3
4 5 6
7 8 9

0 0  0  0
0 1  2  3
0 4  6  8
0 7 12 15

 0  0 0 0
 1  2 3 0
 6  8 6 0
15 14 9 0
 */
