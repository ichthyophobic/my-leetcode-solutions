#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

string replaceWords(vector<string>& dictionary, string sentence)
{
	string result {};

	unordered_set<string> set { dictionary.begin(), dictionary.end() };

	sentence.push_back(' ');
	string stack {};
	bool removing {};
	for (auto i { 0uz }; i < sentence.size(); ++i)
	{
		if (set.contains(stack))
		{
			result.append(stack);
			stack.clear();
			removing = true;
		}

		if (sentence[i] == ' ')
		{
			removing = false;
			result.append(stack);
			result.push_back(' ');
			stack.clear();
		}
		else if (!removing)
			stack.push_back(sentence[i]);
	}

	result.pop_back();
	return result;
}
