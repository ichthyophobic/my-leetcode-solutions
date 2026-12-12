#include <string>
#include <vector>

using namespace std;

bool areAlmostEqual(string s1, string s2)
{
	vector<int> diffs;
	for (int i {}; i < s1.size(); ++i)
		if (s1[i] != s2[i])
			diffs.push_back(i);

	if (diffs.size() == 0)
		return true;
	else if (diffs.size() == 2)
	{
		if (s1[diffs[0]] == s2[diffs[1]] &&
				s2[diffs[0]] == s1[diffs[1]])
			return true;
		else
			return false;
	}
	else
		return false;
}
