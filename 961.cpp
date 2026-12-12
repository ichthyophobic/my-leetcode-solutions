#include <vector>
#include <unordered_map>

using namespace std;

int repeatedNTimes(vector<int>& nums)
{
	unordered_map<int, int> mp;

	for (const auto& n : nums)
		++mp[n];

	for (const auto& [key, val] : mp)
	{
		if (val == nums.size() / 2)
			return key;
	}

	throw "Error";
}
