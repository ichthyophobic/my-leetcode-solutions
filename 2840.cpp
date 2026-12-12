#include <set>
#include <string>

using namespace std;

bool checkStrings(string s1, string s2)
{
	multiset<char> char_set;
	for (int i {}; i < s1.size(); i += 2)
		char_set.insert(s1[i]);
	for (int i {}; i < s1.size(); i += 2)
	{
		auto it { char_set.find(s2[i]) };

		if (it != char_set.end())
			char_set.erase(it);
		else
			return false;
	}

	for (int i { 1 }; i < s1.size(); i += 2)
		char_set.insert(s1[i]);
	for (int i { 1 }; i < s1.size(); i += 2)
	{
		auto it { char_set.find(s2[i]) };

		if (it != char_set.end())
			char_set.erase(it);
		else
			return false;
	}

	return true;
}
