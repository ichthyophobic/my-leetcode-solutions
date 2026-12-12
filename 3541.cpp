#include <string>
#include <unordered_map>

using namespace std;

int maxFreqSum(string s)
{
	unordered_map<char, int> vowels;
	vowels['i'] = 0;
	vowels['o'] = 0;
	vowels['u'] = 0;
	vowels['a'] = 0;
	vowels['e'] = 0;

	char con[26] {};
	for (const auto& c : s)
	{
		if (vowels.contains(c))
			++vowels[c];
		else
			++con[c - '0'];
	}

	int max_vowel {};
	for (const auto& [_, val] : vowels)
	{
		if (val > max_vowel)
			max_vowel = val;
	}

	int max_con {};
	for (int i {}; i < 26; ++i)
		if (con[i] > max_con)
			max_con = con[i];

	return max_con + max_vowel;
}
