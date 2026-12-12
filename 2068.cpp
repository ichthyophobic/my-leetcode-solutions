#include <cstdlib>
#include <string>

using namespace std;

bool checkAlmostEquivalent(string word1, string word2)
{
	int w1[26] {};
	int w2[26] {};

	for (const auto& c : word1)
		w1[c - 'a']++;

	for (const auto& c : word1)
		w2[c - 'a']++;

	int diff;
	for (short i {}; i < 26; ++i)
	{
		diff = w1[i] - w2[i];

		if (abs(diff) > 3)
			return false;
	}

	return true;
}
