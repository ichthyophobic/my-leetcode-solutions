#include <vector>
#include <unordered_set>

using namespace std;

vector<int> intersect(vector<int>& nums1, vector<int>& nums2)
{
	unordered_multiset<int> st(nums1.begin(), nums1.end());

	vector<int> result {};
	for (const auto& n : nums2)
	{
		if (st.contains(n))
		{
			result.push_back(n);
			st.erase(st.find(n));
		}
	}

	return result;
}
