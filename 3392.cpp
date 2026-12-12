#include <vector>

using namespace std;

int countSubarrays(vector<int>& nums)
{
	int count {};
	for (int right { 2 }; right < nums.size(); ++right)
		if (2 * (nums[right] + nums[right - 2]) == nums[right - 1])
			count++;
	return count;
}
