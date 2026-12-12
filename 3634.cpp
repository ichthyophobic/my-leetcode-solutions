#include <algorithm>
#include <vector>

using namespace std;

int minRemoval(vector<long>& nums, long k)
{
    sort(nums.begin(), nums.end());

	auto j { nums.size() - 1 };
	decltype(j) i {};

	while (nums[i] * k < nums[j])
	{
		i++;
	}

	return i;
}
