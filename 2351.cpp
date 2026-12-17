#include <string>

using namespace std;

char repeatedCharacter(string s)
{
	bool freq[26] {};

	for (const auto& c : s)
	{
		if (freq[c - 'a'])
			return c;
		else
			freq[c - 'a'] = true;
	}

	throw "Error";
}
