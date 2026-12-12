#include <vector>

using namespace std;

int uniquePaths(int m, int n)
{
	vector<vector<int>> memo(m, vector(n, -1));

	auto dfs = [&](auto&& self, int x, int y)
	{
		if (x >= m || y >= n)
			return 0;

		if (x == m - 1 && y == n - 1)
			return 1;

		if (memo[x][y] != -1)
			return memo[x][y];

		return memo[x][y] =
			self(self, x + 1, y) +
			self(self, x, y + 1);
	};

	return dfs(dfs, 0, 0);
}
