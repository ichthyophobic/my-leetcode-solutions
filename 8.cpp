#include <cctype>
#include <string>

using namespace std;

int myAtoi(string s)
{
	auto i { 0uz };
	while (i < s.size() && s[i] == ' ')
		++i;

	bool is_neg { false };
	if (i < s.size() && (s[i] == '-' || s[i] == '+'))
	{
		is_neg = s[i] == '-';
		++i;
	}

	int result {};
	while (i < s.size() && isdigit(s[i]))
	{
		result = result * 10 + s[i] - '0';
		++i;
	}

	return is_neg ? -result : result;
}
