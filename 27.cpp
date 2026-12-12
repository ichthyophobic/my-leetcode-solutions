#include <utility>
#include <vector>

using namespace std;

int removeElement(vector<int>& nums, int val)
{
	auto i { 0uz };
	while (i < nums.size())
	{
		if (nums[i] == val)
		{
			swap(nums[i], nums[nums.size() - 1]);
			nums.pop_back();
		}
		else ++i;
	}

	return nums.size();
}
