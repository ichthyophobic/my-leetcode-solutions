#include <vector>
#include <string>

using namespace std;

const char* row1 { "qwertyuiop" };
const char* row2 { "asdfghjkl" };
const char* row3 { "zxcvbnm" };

bool in_row(const char row[], char c)
{
	while (*row != '\0')
	{
		if (*row == c)
			return true;
		row++;
	}
	return false;
}

short which_row(char c)
{
	if (in_row(row1, c))
		return 1;
	if (in_row(row2, c))
		return 2;
	if (in_row(row3, c))
		return 3;
	return 0;
}

vector<string> findWords(vector<string>& words)
{
	vector<string> valid_words;

	char first_char;
	short row;
	bool valid;
	for (const string& word : words)
	{
		first_char = word[0];
		row = which_row(tolower(first_char));
		valid = true;

		for (int i { 1 }; i < word.size(); ++i)
			if (which_row(tolower(word[i])) != row)
			{
				valid = false;
				break;
			}

		if (valid) valid_words.push_back(word);
	}

	return valid_words;
}
