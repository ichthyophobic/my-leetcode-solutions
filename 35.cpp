#include <vector>

using namespace std;

int searchInsert(vector<int>& nums, int target)
{
	int i;
	for (i = 0; i < nums.size(); ++i)
	{
		if (nums[i] == target)
			return i;
		if (nums[i] > target)
			return i;
	}
	return nums.size();
}
