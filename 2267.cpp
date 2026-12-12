#include <vector>

using namespace std;

bool hasValidPath(vector<vector<char>>& grid)
{
	auto m { grid.size() };
	auto n { grid[0].size() };

	bool valid {};

	auto dfs = [&](auto&& self, int i, int j, int opening, int closing)
	{
		if (valid)
			return;

		if (i >= m || j >= n)
			return;

		if (closing > opening)
			return;

		if (grid[i][j] == '(')
			++opening;
		else
			++closing;

		if (i == m - 1 && j == n - 1 && closing == opening)
			valid = true;
		else
		{
			self(self, i + 1, j, opening, closing);
			self(self, i, j + 1, opening, closing);
		}
	};

	dfs(dfs, 0, 0, 0, 0);
	return valid;
}
