#include <unordered_set>
#include <vector>

using namespace std;

int firstMissingPositive(vector<int>& nums)
{
	unordered_set<int> st;
	for (const auto& n : nums)
		if (n > 0)
			st.insert(n);

	int i { 1 };
	while (true)
	{
		if (!st.contains(i))
			return i;
		i++;
	}
}
