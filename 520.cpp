#include <cctype>
#include <string>

using namespace std;

bool detectCapitalUse(string word)
{
	int upper {};
	int lower {};
	for (const auto& c : word)
	{
		if (islower(c))
			lower++;
		else
			upper++;
	}

	if (word.size() == upper)
		return true;

	if (word.size() == lower)
		return true;

	if (upper == 1 && isupper(word[0]))
		return true;

	return false;
}
