#include <vector>

using namespace std;

vector<int> twoSum(vector<int>& nums, int target)
{
	for (int i {}; i < nums.size(); ++i)
	{
		auto diff = target - nums[i];
		for (int j { i + 1 }; j < nums.size(); ++j)
			if (diff == nums[j])
				return {i , j};
	}
	return {-1};
}
