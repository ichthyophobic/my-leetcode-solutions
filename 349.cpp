#include <unordered_set>
#include <vector>

using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2)
{
	unordered_multiset<int> st(nums1.begin(), nums1.end());

	vector<int> result {};
	for (const auto& n : nums2)
	{
		if (st.contains(n))
		{
			result.push_back(n);
			st.erase(n);
		}
	}

	return result;
}
