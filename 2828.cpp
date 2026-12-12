#include <string>
#include <vector>

using namespace std;

bool isAcronym(vector<string>& words, string s)
{
	auto size { words.size() };
	char acronym[size + 1];
	for (short i {}; i < size; ++i)
		acronym[i] = words[i][0];
	acronym[size] = '\0';
	return string(acronym) == s;
}
