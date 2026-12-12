#include <unordered_set>
#include <vector>

using namespace std;

int singleNumber(vector<int>& nums)
{
	unordered_set<int> st;
	for (const auto& n : nums)
	{
		if (st.contains(n))
			st.erase(n);
		else
			st.insert(n);
	}

	return *st.begin();
}
