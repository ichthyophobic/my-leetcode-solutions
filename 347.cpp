#include <algorithm>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k)
{
	unordered_map<int, int> mp;

	for (auto i { 0uz }; i < nums.size(); ++i)
	{
		if (mp.contains(nums[i]))
			mp[nums[i]]++;
		else
			mp[nums[i]] = 1;
	}

	vector<int> top;
	for (int i {}; i < k; ++i)
	{
		auto most = max_element(
			mp.begin(), mp.end(),
			[](const auto& a, const auto& b)
			{
				return a.second < b.second;
			}
		);

		top.push_back(most->first);
		mp.erase(most);
	}

	return top;
}
