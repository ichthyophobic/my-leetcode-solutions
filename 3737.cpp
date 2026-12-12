#include <vector>

using namespace std;

int countMajoritySubarrays(vector<int>& nums, int target)
{
	int count {};

	int tar;
	int non_tar;
	for (int size { 1 }; size <= nums.size(); ++size)
	{
		tar = 0;
		non_tar = 0;
		for (int k {}; k < size; ++k)
		{
			if (nums[k] == target)
				tar++;
			else
				non_tar++;
		}

		if (tar > non_tar) count++;

		for (int j { size }; j < nums.size(); ++j)
		{
			int i { j - size };

			if (nums[i] == target)
				tar--;
			else
				non_tar--;

			if (nums[j] == target)
				tar++;
			else
				non_tar++;

			if (tar > non_tar) count++;
		}
	}

	return count;
}
