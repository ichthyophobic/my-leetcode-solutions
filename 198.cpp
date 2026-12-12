#include <vector>

using namespace std;

int rob(vector<int>& nums)
{
	auto n { nums.size() };

	vector<int> memo(n, -1);
	auto rec = [&](auto&& self, int idx)
	{
		if (idx >= n)
			return 0;

		if (memo[idx] != -1)
			return memo[idx];

		return memo[idx] = max(
				nums[idx] + self(self, idx + 2),
				self(self, idx + 1)
		);
	};

	return rec(rec, 0);
}
