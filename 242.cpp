#include <string>

using namespace std;

bool isAnagram(string s, string t)
{
	int ss[26] {};
	int tt[26] {};

	for (const auto& c : s)
		ss[c - 'a']++;
	for (const auto& c : t)
		tt[c - 'a']++;

	for (int i {}; i < 26; ++i)
		if (ss[i] != tt[i])
			return false;

	return true;
}
