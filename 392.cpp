#include <string>

using namespace std;

bool isSubsequence(string s, string t)
{
	auto s_idx { 0uz };
	auto t_idx { 0uz };

	while (s_idx < s.size() && t_idx < t.size())
	{
		if (t[t_idx] == s[s_idx])
			++s_idx;
		++t_idx;
	}

	return s_idx == s.size();
}
