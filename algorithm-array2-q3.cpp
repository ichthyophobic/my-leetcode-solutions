#include <set>
#include <vector>

using namespace std;

vector<int> findDisappearedNumbers(vector<int>& nums)
{
	set<int> st;
	for (const auto& n : nums)
		st.insert(n);

	int size = nums.size();
	nums.clear();
	for (int i { 1 }; i <= size; ++i)
		if (!st.contains(i))
			nums.push_back(i);

	return nums;
}
