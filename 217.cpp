#include <vector>
#include <unordered_set>

using namespace std;

bool containsDuplicate(vector<int>& nums)
{
	unordered_set<int> st;

	for (const auto& n : nums)
	{
		if (st.contains(n))
			return true;
		else
			st.insert(n);
	}

	return false;
}
