#include <climits>
#include <vector>

using namespace std;

int coinChange(vector<int>& coins, int amount)
{
	vector<int> memo(amount + 1, -1);

	auto dp = [&](auto&& self, int n)
	{
		if (n == 0)
			return n;

		if (n < 0)
			return INT_MAX;

		if (memo[n] != -1)
			return memo[n];

		int result { INT_MAX };
		for (const auto& c : coins)
		{
			int subproblem = self(self, n - c);

			if (subproblem != INT_MAX)
				result = min(result, 1 + subproblem);
		}

		memo[n] = result;
		return result;
	};

	auto result { dp(dp, amount) };
	return result == INT_MAX ? -1 : result;
}
