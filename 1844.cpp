#include <cctype>
#include <string>

using namespace std;

string replaceDigits(string s)
{
	for (auto i { 1uz }; i < s.size(); ++i)
	{
		if (isdigit(s[i]))
		{
			s[i] += s[i - 1] - '0';
		}
	}

	return s;
}
