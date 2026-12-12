#include <vector>

using namespace std;

int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid)
{
	auto m { obstacleGrid.size() };
	auto n { obstacleGrid[0].size() };

	vector<vector<int>> memo(m, vector(n, -1));
	auto dp = [&](auto&& self, int i, int j)
	{
		if (i >= m || j >= n)
			return 0;

		if (obstacleGrid[i][j] == 1)
			return 0;

		if (i == m - 1 && j == n - 1)
			return 1;

		if (memo[i][j] != -1)
			return memo[i][j];

		return memo[i][j] = self(self, i + 1, j) + self(self, i, j + 1);
	};

	return dp(dp, 0, 0);
}
