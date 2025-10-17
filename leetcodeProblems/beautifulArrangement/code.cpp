# include<iostream>
# include<vector>
using namespace std;

class Solution {
		void createArrangements(int i, vector<vector<int>>& container, vector<int> curr, vector<bool>& visited) {
			if (i == visited.size()) {
				container.push_back(curr);
				return;
			}
			for (int j = 1; j < visited.size(); j++) {
				if (!visited[j] && (i % j == 0 || j % i == 0)) {
					visited[j] = true;
					curr.push_back(j);
					createArrangements(i + 1, container, curr, visited);
					curr.pop_back();
					visited[j] = false;
				}
			}
		}
	public:
		int countArrangement(int n) {
			vector<bool> visited(n + 1, false);
			vector<vector<int>> res;
			createArrangements(1, res, vector<int>(), visited);
			for (int i = 0; i < res.size(); i++) {
				int m = res[i].size();
				cout << '[';
				for (int j = 0; j < m; j++) {
					cout << res[i][j] << ",";
				}
				cout << ']' << '\n';
			}
			return 0;
		}
};

int main() {
	Solution solution;
	solution.countArrangement(4);
}
