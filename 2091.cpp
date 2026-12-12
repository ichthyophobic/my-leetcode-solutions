#include <algorithm>
#include <vector>

using namespace std;

int minimumDeletions(vector<int>& nums)
{
	int low_i { 0 };
	int high_i { 0 };

	for (auto i { 0uz }; i < nums.size(); ++i)
	{
		if (nums[i] < nums[low_i])
			low_i = i;
		if (nums[i] > nums[high_i])
			high_i = i;
	}

	bool low_right { nums.size() / 2 > low_i };
	bool high_right { nums.size() / 2 > high_i };

	if (low_right && high_right)
		return max(low_i, high_i);
	if (!low_right && !high_right)
		return nums.size() - min(low_i, high_i);
	if (low_right && !high_right)
		return low_i + nums.size() - high_i;
	if (!low_right && high_right)
		return high_i + nums.size() - low_i;

	return 0;
}
