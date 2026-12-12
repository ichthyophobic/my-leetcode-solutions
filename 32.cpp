#include <algorithm>
#include <string>
#include <stack>

using namespace std;

int longestValidParentheses(string s)
{
	stack<int> st;
	st.push(-1);

	int most {};
	for (auto i { 0uz }; i < s.size(); ++i)
	{
		if (s[i] == '(')
			st.push(i);

		else
		{
			st.pop();

			if (st.empty())
				st.push(i);
			else
				most = max(most, static_cast<int>(i - st.top()));
		}
	}

	return most;
}
