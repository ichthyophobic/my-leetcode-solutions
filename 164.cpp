#include <algorithm>
#include <vector>

using namespace std;

int maximumGap(vector<int>& nums)
{
	if (nums.size() < 2)
		return 0;

	sort(nums.begin(), nums.end());

	int max {};
	int dist;
	for (int i {}; i < nums.size() - 1; ++i)
	{
		dist = nums[i + 1] - nums[i];

		if (dist > max)
			max = dist;
	}

	return max;
}
