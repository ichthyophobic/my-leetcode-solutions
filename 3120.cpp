#include <cctype>
#include <string>

using namespace std;

int numberOfSpecialChars(string word)
{
	bool lower[26] {};
	bool upper[26] {};

	int count {};
	for (const auto& c : word)
	{
		if (isupper(c) && !upper[c - 'A'])
		{
			upper[c - 'A'] = true;

			if (lower[c - 'a' + 32])
				count++;
		}
		else if (islower(c) && !lower[c - 'a'])
		{
			lower[c - 'a'] = true;

			if (upper[c - 'A' - 32])
				count++;
		}
	}

	return count;
}
