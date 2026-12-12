#include <climits>
#include <vector>

using namespace std;

vector<vector<int>> findFarmland(vector<vector<int>>& land)
{
	auto m { land.size() };
	auto n { land[0].size() };

	auto dfs = [&](auto&& self, int i, int j, vector<int>& cor)
	{
		if (i >= m || j >= n || i < 0 || j < 0)
			return;

		if (land[i][j] == 0)
			return;

		land[i][j] = 0;

		if (i <= cor[0] && j <= cor[1])
		{
			cor[0] = i;
			cor[1] = j;
		}

		if (i >= cor[2] && j >= cor[3])
		{
			cor[2] = i;
			cor[3] = j;
		}

		self(self, i + 1, j, cor);
		self(self, i - 1, j, cor);
		self(self, i, j + 1, cor);
		self(self, i, j - 1, cor);
	};

	vector<vector<int>> result {};
	for (auto i { 0uz }; i < m; ++i)
		for (auto j { 0uz }; j < n; ++j)
			if (land[i][j] == 1)
			{
				vector<int> res { INT_MAX, INT_MAX, INT_MIN, INT_MIN };
				dfs(dfs, i, j, res);
				result.push_back(res);
			}

	return result;
}
