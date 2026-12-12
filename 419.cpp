#include <vector>

using namespace std;

int countBattleships(vector<vector<char>>& board)
{
	auto m { board.size() };
	auto n { board[0].size() };

	auto dfs = [&](auto&& self, int i, int j)
	{
		if (i >= m || j >= n || i < 0 || j < 0)
			return;

		if (board[i][j] == '.')
			return;

		board[i][j] = '.';
		self(self, i + 1, j);
		self(self, i - 1, j);
		self(self, i, j + 1);
		self(self, i, j - 1);
	};

	int count {};
	for (int i {}; i < m; ++i)
		for (int j {}; j < n; ++j)
			if (board[i][j] == 'X')
			{
				++count;
				dfs(dfs, i, j);
			}

	return count;
}
