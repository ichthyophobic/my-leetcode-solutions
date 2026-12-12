#include <unordered_set>
#include <vector>

using namespace std;

vector<int> findErrorNums(vector<int>& nums)
{
	unordered_set<int> st;
	int max {};
	int target {};
	for (const auto& n : nums)
	{
		if (n > max)
			max = n;

		if (!target && st.contains(n))
		{
			target = n;
		}

		st.insert(n);
	}

	for (int i { 1 }; i < max; ++i)
		if (!st.contains(i))
			return { target, i };

	return { target, max + 1 };
}
