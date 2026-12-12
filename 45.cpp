#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

int jump(vector<int>& nums)
{
	vector<int> memo(nums.size(), -1);
	auto dp = [&nums, &memo](auto&& self, int i)
	{
		if (i >= nums.size())
			return INT_MAX;

		if (i == nums.size() - 1)
			return 0;

		if (memo[i] != -1)
			return memo[i];

		auto res { INT_MAX };
		for (int idx { 1 }; idx <= nums[i]; ++idx)
		{
			int next { self(self, i + idx) };

			if (next != INT_MAX)
				res = min(res, 1 + next);
		}

		return memo[i] = res;
	};

	return dp(dp, 0);
}
