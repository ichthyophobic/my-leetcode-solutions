#include <vector>

using namespace std;

bool isValidSudoku(vector<vector<char>>& board)
{
	for (const auto& row : board)
	{
		bool hash[9] { false };

		for (const auto& r : row)
		{
			if (r == '.')
				continue;

			if (hash[r - '1'])
				return false;
			else
				hash[r - '1'] = true;
		}
	}

	for (int col {}; col < 9; ++col)
	{
		bool hash[9] { false };

		for (int i {}; i < 9; ++i)
		{
			if (board[i][col] == '.')
				continue;

			if (hash[board[i][col] - '1'])
				return false;
			else
				hash[board[i][col] - '1'] = true;
		}
	}

	for (int i {}; i < 3; ++i)
		for (int j {}; j < 3; ++j)
		{
			bool hash[9] {};

			int startRow { i * 3 };
			int startCol { j * 3 };

			for (int row {}; row < 3; ++row)
				for (int col {}; col < 3; ++col)
				{
					char c = board[startRow + row][startCol + col];

					if (c == '.')
						continue;

					if (hash[c - '1'])
						return false;

					hash[c - '1'] = true;
				}
		}

	return true;
}
