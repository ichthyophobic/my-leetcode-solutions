#include <string>

using namespace std;

int isPrefixOfWord(string sentence, string searchWord)
{
	int word { 1 };
	string temp {};
	for (const auto& c : sentence)
	{
		if (c == ' ')
		{
			word++;
			temp.clear();
		}
		else
		{
			temp.push_back(c);
			if (temp.size() == searchWord.size()
					&& temp == searchWord)
				return word;
		}
	}

	return -1;
}
