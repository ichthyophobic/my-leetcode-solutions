#include <string>

using namespace std;

bool canConstruct(string ransomNote, string magazine)
{
	int ran[26] {};
	int mag[26] {};

	for (const auto& c : ransomNote)
		ran[c - 'a']++;

	for (const auto& c : magazine)
		mag[c - 'a']++;

	for (short i {}; i < 26; ++i)
		if (ran[i] > mag[i])
			return false;

	return true;
}
