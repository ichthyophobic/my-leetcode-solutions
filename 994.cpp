#include <set>
#include <utility>
#include <vector>

using namespace std;

int orangesRotting(vector<vector<int>>& grid)
{
	int oranges {};
	set<pair<int, int>> queue;

	auto m { grid.size() };
	auto n { grid[0].size() };

	for (int i {}; i < m; ++i)
		for (int j {}; j < n; ++j)
		{
			if (grid[i][j] == 1)
				oranges++;
			else if (grid[i][j] == 2)
				queue.insert({i, j});
		}

	if (!oranges)
		return 0;

	decltype(queue) new_queue;
	auto rot = [&](int i, int j) -> void
	{
		if (i >= m || j >= n || j < 0 || i < 0)
			return;

		if (grid[i][j] == 1)
		{
			grid[i][j] = 2;
			new_queue.insert({i , j});
			oranges--;
		}
	};

	int times {};
	pair<int, int> rotten;
	while (!queue.empty())
	{
		times++;

		while(!queue.empty())
		{
			rotten = *queue.begin();
			queue.erase(queue.begin());

			rot(rotten.first + 1, rotten.second);
			rot(rotten.first - 1, rotten.second);
			rot(rotten.first, rotten.second + 1);
			rot(rotten.first, rotten.second - 1);
		}

		queue = new_queue;
		new_queue.clear();
	}

	if (oranges)
		return -1;
	else
		return times - 1;
}
