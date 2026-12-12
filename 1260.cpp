#include <vector>

using namespace std;

vector<vector<int>> shiftGrid(const vector<vector<int>>& grid, int k)
{
	int m = grid.size();
	int n = grid[0].size();
	vector<vector<int>> result(m, vector<int>(n, 0));

	int idx;
	int to_m;
	int to_n;
	for (int x {}; x < m; ++x)
		for (int y {}; y < n; ++y)
		{
			idx = x * n + y;
			idx += k;

			to_m = idx / n;
			to_n = idx % n;

			result[to_m][to_n] = grid[x][y];
		}

	return result;
}
