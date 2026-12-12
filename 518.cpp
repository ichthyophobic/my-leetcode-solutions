#include <vector>

using namespace std;

int change(int amount, vector<int>& coins)
{
	int ways {};

	auto dp = [&](auto&& self, int current, int idx)
	{
		if (current > amount)
			return;

		if (current == amount)
		{
			ways++;
			return;
		}

		for (int i { idx }; i < coins.size(); ++i)
			self(self, current + coins[i], i);
	};

	dp(dp, 0, 0);

	return ways;
}
