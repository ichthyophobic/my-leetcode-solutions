#include <unordered_set>
#include <vector>

using namespace std;

int singleNumber(vector<int>& nums)
{
	unordered_set<int> st;
	unordered_set<int> banned;

	for (const auto& n : nums)
	{
		if (banned.contains(n))
			continue;
		else if (st.contains(n))
		{
			st.erase(n);
			banned.insert(n);
		}
		else
			st.insert(n);
	}

	return *st.begin();
}
