#include <algorithm>
#include <cstdlib>
#include <vector>

using namespace std;

int minMoves2(vector<int>& nums)
{
	sort(nums.begin(), nums.end());

	int median;
	if (nums.size() % 2 == 0)
		median = (nums[nums.size() / 2] + nums[nums.size() / 2 - 1]) / 2;
	else
		median = nums[nums.size() / 2];

	int count {};
	for (const auto& n : nums)
		count += abs(n - median);

	return count;
}
