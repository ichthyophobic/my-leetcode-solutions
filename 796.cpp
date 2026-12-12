#include <string>
#include <vector>

using namespace std;

bool rotateString(string s, string goal)
{
	vector<int> goal_heads;
	for (int i {}; i < s.size(); ++i)
		if (goal[i] == s[0])
			goal_heads.push_back(i);

	for (const int& goal_head : goal_heads)
	{
		bool ok = true;
		for (int i {}; i < s.size(); ++i)
			if (s[i] != goal[(goal_head + i) % s.size()])
				ok = false;
		if (ok) return true;
	}

	return false;
}
