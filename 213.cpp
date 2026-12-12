#include <algorithm>
#include <cassert>
#include <vector>

using namespace std;

int rob(vector<int>& nums)
{
	auto n { nums.size() };

	if (n == 1)
		return nums[0];

	vector<int> memo1(n, -1);
	vector<int> memo2(n, -1);
	auto rec = [&](auto&& self, int idx, int end, vector<int>& memo)
	{
		if (idx > end)
			return 0;

		if (memo[idx] != -1)
			return memo[idx];

		return memo[idx] = max(
				nums[idx] + self(self, idx + 2, end, memo),
				self(self, idx + 1, end, memo)
		);
	};

	return max(
		rec(rec, 0, n - 2, memo1),
		rec(rec, 1, n - 1, memo2)
	);
}

int main()
{
	vector<int> t1 { 2, 3, 2 };
	vector<int> t2 { 1, 2, 3, 1 };

	assert(rob(t1) == 3);
	assert(rob(t2) == 4);

	return 0;
}
