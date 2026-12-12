#include <vector>

using namespace std;

int numIslands(vector<vector<char>>& grid)
{
	int count {};

	auto dfs = [&](auto&& self, int i, int j) -> void
	{
		if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size()
				|| grid[i][j] == '0')
			return;

		grid[i][j] = '0';

		self(self, i + 1, j);
		self(self, i - 1, j);
		self(self, i, j + 1);
		self(self, i, j - 1);
	};

	for (int i {}; i < grid.size(); ++i)
		for (int j {}; j < grid[0].size(); ++j)
			if (grid[i][j] == '1')
			{
				count++;
				dfs(dfs, i, j);
			}

	return count;
}
