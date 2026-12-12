#include <vector>
#include <unordered_set>

using namespace std;

vector<int> singleNumber(vector<int>& nums)
{
	unordered_set<int> set {};
	for (const auto& n : nums)
	{
		if (set.contains(n))
			set.erase(n);
		else
			set.insert(n);
	}

	return { set.begin(), set.end() };
}
