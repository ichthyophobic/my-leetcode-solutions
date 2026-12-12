#include <vector>

using namespace std;

int closedIsland(vector<vector<int>>& grid)
{
	auto m { grid.size() };
	auto n { grid[0].size() };

	auto dfs = [&](auto&& self, int i, int j) -> bool
	{
		if (i >= m || j >= n || i < 0 || j < 0)
			return false;

		if (grid[i][j] == 0)
			grid[i][j] = 1;
		else
			return true;

		bool result { true };

		result &= self(self, i + 1, j);
		result &= self(self, i - 1, j);
		result &= self(self, i, j + 1);
		result &= self(self, i, j - 1);

		return result;
	};

	int count {};
	for (auto i { 0uz }; i < m; ++i)
		for (auto j { 0uz }; j < n; ++j)
			if (grid[i][j] == 0 && dfs(dfs, i, j))
				++count;

	return count;
}
