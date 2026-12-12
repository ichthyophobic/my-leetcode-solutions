#include <unordered_set>
#include <vector>

using namespace std;

vector<int> findDuplicates(vector<int>& nums)
{
	unordered_set<int> st;

	vector<int> result {};
	for (const auto& n : nums)
	{
		if (st.contains(n))
			result.push_back(n);
		else
			st.insert(n);
	}

	return result;
}
