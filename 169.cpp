#include <unordered_map>
#include <vector>

using namespace std;

int majorityElement(vector<int>& nums)
{
	unordered_map<int, int> mp;

	for (const auto& n : nums)
		++mp[n];

	for (const auto& [key, val] : mp)
	{
		if (val > nums.size() / 2)
			return key;
	}

	throw "Error";
}
