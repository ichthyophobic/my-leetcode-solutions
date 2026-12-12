#include <vector>
#include <string>

using namespace std;

bool exist(vector<vector<char>>& board, string word)
{
	auto m { board.size() };
	auto n { board[0].size() };

	auto dfs = [&](auto&& self, int i, int j, int alpha, vector<vector<bool>>& used)
	{
		if (i >= m || j >= n || i < 0 || j < 0)
			return false;

		if (used[i][j] || board[i][j] != word[alpha])
			return false;

		if (alpha == word.size() - 1)
			return true;

		used[i][j] = true;
		alpha++;

		bool found = self(self, i + 1, j, alpha, used)
			|| self(self, i - 1, j, alpha, used)
			|| self(self, i, j + 1, alpha, used)
			|| self(self, i, j - 1, alpha, used);

		used[i][j] = false;

		return found;
	};

	for (auto i { 0uz }; i < m; ++i)
		for (auto j { 0uz }; j < n; ++j)
		{
			vector<vector<bool>> used(m, vector(n, false));
			if (dfs(dfs, i, j, 0, used))
				return true;
		}

	return false;
}
