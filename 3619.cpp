#include <vector>

using namespace std;

int countIslands(vector<vector<int>>& grid, int k)
{
	auto m { grid.size() };
	auto n { grid[0].size() };

	auto dfs = [&grid, &m, &n](auto&& self, int i, int j) -> long long
	{
		if (i < 0 || j < 0 || i >= m || j >= n)
			return 0;

		if (grid[i][j] == 0)
			return 0;

		long long val = grid[i][j];
		grid[i][j] = 0;

		val += self(self, i + 1, j);
		val += self(self, i - 1, j);
		val += self(self, i, j + 1);
		val += self(self, i, j - 1);

		return val;
	};

	int count {};
	long long island;
	for (auto i { 0uz }; i < m; ++i)
		for (auto j { 0uz }; j < n; ++j)
			if (grid[i][j] != 0)
			{
				island = dfs(dfs, i, j);
				if (island % k == 0)
					count++;
			}

	return count;
}
