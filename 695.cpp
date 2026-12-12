#include <vector>

using namespace std;

int maxAreaOfIsland(vector<vector<int>>& grid)
{
	auto n { grid.size() };
	auto m { grid[0].size() };

	auto dfs = [&](auto&& self, int i, int j)
	{
		if (i >= n || j >= m || j < 0 || i < 0)
			return 0;

		if (grid[i][j] == 0)
			return 0;

		grid[i][j] = 0;

		return 1 + self(self, i + 1, j)
			+ self(self, i - 1, j)
			+ self(self, i, j + 1)
			+ self(self, i, j - 1);
	};

	int max {};
	int area;
	for (auto i { 0uz }; i < n; ++i)
		for (auto j { 0uz }; j < m; ++j)
			if (grid[i][j] == 1)
			{
				area = dfs(dfs, i, j);
				if (area > max)
					max = area;
			}

	return max;
}
