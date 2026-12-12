#include <vector>
#include <unordered_map>

using namespace std;

vector<int> findLonely(vector<int>& nums)
{
	unordered_map<int, int> mp;

	for (const auto& n : nums)
		++mp[n];

	vector<int> result {};
	for (const auto& n : nums)
	{
		if (mp[n] == 1 && !mp.contains(n - 1) && !mp.contains(n + 1))
			result.push_back(n);
	}

	return result;
}
