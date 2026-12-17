#include <string>

using namespace std;

string removeStars(string s)
{
	string stack {};

	for (const auto& c : s)
	{
		if (c == '*')
			stack.pop_back();
		else
			stack.push_back(c);
	}

	return stack;
}
