#include <string>
#include <stack>
#include <unordered_set>

using namespace std;

string minRemoveToMakeValid(string s)
{
	stack<int> st;
	unordered_set<int> removing;
	for (auto i { 0uz }; i < s.size(); ++i)
	{
		if (s[i] == ')')
		{
			if (st.empty())
				removing.insert(i);
			else
				st.pop();
		}

		else if (s[i] == '(')
			st.push(i);
	}

	while (!st.empty())
	{
		removing.insert(st.top());
		st.pop();
	}

	string result {};
	for (auto i { 0uz }; i < s.size(); ++i)
	{
		if (removing.contains(i))
			continue;
		else
			result.push_back(s[i]);
	}

	return result;
}
