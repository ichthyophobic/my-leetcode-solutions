#include <vector>

using namespace std;

int removeDuplicates(vector<int>& nums)
{
	int last { -1000 };

	int i {};
	int k {};
	while (i < nums.size())
	{
		if (last == nums[i])
			nums.erase(nums.begin() + i);
		else
		{
			last = nums[i];
			++i;
			++k;
		}
	}

	return k;
}
