#include <vector>

using namespace std;

int numRookCaptures(vector<vector<char>>& board)
{
	constexpr short patterns[4][2]
	{
		{ 1, 0},
		{ 0, 1},
		{-1, 0},
		{ 0,-1},
	};

	int pawns {};

	short rx, ry;
	for (short x {}; x < 8; ++x)
		for (short y {}; y < 8; ++y)
			if (board[x][y] == 'R')
			{
				rx = x;
				ry = y;
				goto looping;
			}

looping:
	short x;
	short y;
	for (const auto& patt : patterns)
	{
		x = rx + patt[0];
		y = ry + patt[1];
		while (x >= 0 && y >= 0 && x <= 7 && y <= 7)
		{
			if (board[x][y] == '.')
			{
				x += patt[0];
				y += patt[1];
			}
			else
			{
				if (board[x][y] == 'p')
					pawns++;
				break;
			}
		}
	}
	return pawns;
}
