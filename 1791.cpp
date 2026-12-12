#include <vector>
#include <unordered_set>

using namespace std;

int findCenter(vector<vector<int>>& edges)
{
	unordered_set<int> st;

	for (const auto& e : edges)
		for (const auto& c : e)
		{
			if (st.contains(c))
				return c;
			else
				st.insert(c);
		}

	throw "Error";
}
