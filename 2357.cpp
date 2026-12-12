#include <vector>
#include <unordered_set>

using namespace std;

int minimumOperations(vector<int>& nums)
{
	unordered_set<short> st;

	for (const auto& n : nums)
	{
		if (n == 0)
			continue;
		st.insert(n);
	}

	return st.size();
}
