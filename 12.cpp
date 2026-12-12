#include <cmath>
#include <string>
#include <utility>

using namespace std;

pair<string, int> get_closest(int n)
{
	if (n >= 1000)
		return { "M", 1000 };

	if (n == 900)
		return { "CM", 900 };

	if (n >= 500)
		return { "D", 500 };

	if (n == 400)
		return { "CD", 400 };

	if (n >= 100)
		return { "C", 100 };

	if (n == 90)
		return { "XC", 90 };

	if (n >= 50)
		return { "L", 50 };

	if (n == 40)
		return { "XL", 40 };

	if (n >= 10)
		return { "X", 10 };

	if (n == 9)
		return { "IX", 9 };

	if (n >= 5)
		return { "V", 5 };

	if (n == 4)
		return { "IV", 4 };

	if (n >= 1)
		return { "I", 1 };

	throw "Error";
}

string intToRoman(int num)
{
	string result {};

	string digits { to_string(num) };
	auto len { digits.size() };

	int temp;
	decltype(get_closest(0)) value;
	for (int i {}; i < len; ++i)
	{
		temp = (digits[i] - '0') * pow(10, len - i - 1);

		while (temp)
		{
			value = get_closest(temp);
			temp -= value.second;
			result += value.first;
		}
	}

	return result;
}
