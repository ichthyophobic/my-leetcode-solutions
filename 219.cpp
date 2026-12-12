#include <vector>
#include <unordered_map>

using namespace std;

bool containsNearbyDuplicate(vector<int>& nums, int k)
{
	unordered_map<int, int> mp;
	for (auto i { 0uz }; i < nums.size(); ++i)
	{
		if (mp.contains(nums[i]))
		{
			if (i - mp[nums[i]] <= k)
				return true;
			else
				mp[nums[i]] = i;
		}
		else
			mp[nums[i]] = i;
	}

	return false;
}
