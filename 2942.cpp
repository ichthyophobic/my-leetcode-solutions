#include <vector>
#include <string>

using namespace std;

vector<int> findWordsContaining(vector<string>& words, char x)
{
	vector<int> result {};
	for (auto i { 0uz }; i < words.size(); ++i)
	{
		if (words[i].contains(x))
			result.push_back(i);
	}
	return result;
}
