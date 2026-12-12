#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

bool wordBreak(string s, vector<string>& wordDict)
{
	unordered_set<string> st { wordDict.begin(), wordDict.end() };

	string stack {};
	for (const auto& c : s)
	{
		stack.push_back(c);

		if (st.contains(stack))
			stack.clear();
	}

	return stack.empty();
}
