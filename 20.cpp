#include <string>
#include <vector>

using namespace std;

bool isValid(string s)
{
	vector<char> stack;

	for (const auto& c : s)
	{
		if (c == '(' || c == '[' || c == '{')
			stack.push_back(c);
		else if (stack.empty())
			return false;
		else if (c == ')')
		{
			if (stack.back() == '(')
				stack.pop_back();
			else return false;
		}
		else if (c == ']')
		{
			if (stack.back() == '[')
				stack.pop_back();
			else return false;

		}
		else if (c == '}')
		{
			if (stack.back() == '{')
				stack.pop_back();
			else return false;
		}
	}

	if (!stack.empty())
		return false;

	return true;
}
