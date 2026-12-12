#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

int minPathSum(vector<vector<int>>& grid)
{
	auto m { grid.size() };
	auto n { grid[0].size() };

	vector<vector<int>> memo(m, vector(n, -1));
	auto search = [&](auto&& self, int i, int j)
	{
		if (i >= m || j >= n)
			return INT_MAX;

		if (i == m - 1 && j == n - 1)
			return grid[i][j];

		if (memo[i][j] != -1)
			return memo[i][j];

		return memo[i][j] = grid[i][j] + min(
				self(self, i + 1, j),
				self(self, i, j + 1)
		);
	};

	return search(search, 0, 0);
}
