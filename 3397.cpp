#include <algorithm>
#include <unordered_set>
#include <vector>

using namespace std;

int maxDistinctElements(vector<int>& nums, int k)
{
	if (k == 0)
	{
		unordered_set<int> set;
		for (const auto& n : nums)
		{
			if (!set.contains(n))
				set.insert(n);
		}
		return set.size();
	}

	sort(nums.begin(), nums.end());

	int count { 1 };
	int lowest { nums[0] - k };
	for (int i { 1 }; i < nums.size(); ++i)
	{
		if (nums[i] + k > lowest)
		{
			if (lowest < nums[i] - k)
				lowest = nums[i] - k;
			else
				lowest++;

			count++;
		}
	}

	return count;
}
