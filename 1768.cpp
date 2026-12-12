#include <string>

using namespace std;

string mergeAlternately(string word1, string word2)
{
	string result {};

	auto p1 { 0uz };
	auto p2 { 0uz };
	bool turn1 { true };
	while (p1 < word1.size() && p2 < word2.size())
	{
		if (turn1)
		{
			result.push_back(word1[p1]);
			++p1;
			turn1 = !turn1;
		}
		else
		{
			result.push_back(word2[p2]);
			++p2;
			turn1 = !turn1;
		}
	}

	if (p1 < word1.size())
	{
		while (p1 != word1.size())
		{
			result.push_back(word1[p1]);
			++p1;
		}
	}

	if (p2 < word2.size())
	{
		while (p2 != word2.size())
		{
			result.push_back(word2[p2]);
			++p2;
		}
	}

	return result;
}
