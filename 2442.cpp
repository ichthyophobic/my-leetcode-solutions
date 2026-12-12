#include <unordered_set>
#include <vector>

using namespace std;

int countDistinctIntegers(vector<int>& nums)
{
	auto reverse = [](int n)
	{
		int result {};
		while (n)
		{
			result = result * 10 + n % 10;
			n /= 10;
		}

		return result;
	};

	unordered_set<int> st;

	for (const auto& n : nums)
	{
		st.insert(n);
		st.insert(reverse(n));
	}

	return st.size();
}
