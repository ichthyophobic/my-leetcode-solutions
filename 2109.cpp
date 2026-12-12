#include <utility>
#include <vector>
#include <string>

using namespace std;

string addSpaces(string s, vector<int>& spaces)
{
	string result {};
	int target {};
	for (int i {}; i < s.size(); ++i)
	{
		if (i == spaces[target])
		{
			result.push_back(' ');
			result.push_back(s[i]);
			if (spaces[target] != spaces.back())
				target++;
		}
		else
			result.push_back(s[i]);
	}

	return result;
}
