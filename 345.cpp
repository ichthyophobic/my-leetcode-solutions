#include <string>
#include <utility>
#include <vector>
#include <unordered_set>

using namespace std;

string reverseVowels(string s)
{
	unordered_set<char> vowels {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

	vector<int> list;
	for (int i {}; i < s.size(); ++i)
		if (vowels.contains(s[i]))
			list.push_back(i);

	for (int i {}; i < list.size() / 2; ++i)
		swap(s[list[i]], s[list[list.size() - i - 1]]);

	return s;
}
