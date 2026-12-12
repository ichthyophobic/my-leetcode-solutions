#include <cstddef>
#include <print>
#include <string>
#include <vector>

using namespace std;

int scoreOfParentheses(string s)
{
	int score{};

	vector<int> savings;

	for (size_t i = 0; i < s.size(); ++i)
	{
		if (s[i] == '(')
		{
			savings.push_back(0);
		}
		else
		{
			int value;

			if (s[i - 1] == '(')
				value = 1;
			else
				value = savings.back() * 2;

			savings.pop_back();

			if (savings.empty())
				score += value;
			else
				savings.back() += value;
		}
	}

	return score;
}
