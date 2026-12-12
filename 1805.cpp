#include <string>
#include <unordered_set>

using namespace std;

int numDifferentIntegers(string word)
{
	unordered_set<string> st;

	string stack {};
	bool leading { false };
	for (const auto& c : word)
	{
		if (c - '0' >= 0 && c - '0' <= 9)
		{
			if (c - '0' == 0 && !stack.size())
				leading = true;
			else
			{
				stack.push_back(c);
				leading = false;
			}
		}
		else if (stack.size())
		{
			st.insert(stack);
			stack.clear();
		}
		else if (leading)
			st.insert("0");
	}
	if (stack.size()) st.insert(stack);
	if (leading) st.insert("0");

	return st.size();
}
