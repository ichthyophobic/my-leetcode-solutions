#include <string>
#include <unordered_set>

using namespace std;

char findTheDifference(string s, string t)
{
	unordered_multiset<int> st(t.begin(), t.end());

	for (const auto& c : s)
	{
		if (st.contains(c))
			st.erase(st.find(c));
		else
			return c;
	}

	return *st.begin();
}
