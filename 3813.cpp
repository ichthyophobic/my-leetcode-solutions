#include <cmath>
#include <string>

using namespace std;

int vowelConsonantScore(string s)
{
	const short VOWELS_COUNT { 5 };
	char VOWELS[] { "aeiou" };

	int v {};
	int c {};
	bool is_vowel;
	for (const auto ch : s)
	{
		if (ch == ' ')
			continue;

		if (ch - '0' >= 0 && ch - '0' <= 9)
			continue;

		is_vowel = false;
		for (int i {}; i < VOWELS_COUNT; ++i)
			if (VOWELS[i] == ch)
			{
				is_vowel = true;
				break;
			}

		if (is_vowel)
			v++;
		else
			c++;
	}

	return c ? floor(v / c) : 0;
}
