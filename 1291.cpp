#include <print>
#include <string>
#include <string_view>
#include <vector>

using namespace std;

bool is_bigger(string_view s1, string_view s2)
{
	if (s1.size() > s2.size())
		return true;

	else if (s1.size() < s2.size())
		return false;

	else
	{
		for (int i {}; i < s1.size(); ++i)
			if (s1[i] != s2[i])
			{
				if (s1[i] > s2[i])
					return true;
				else
					return false;
			}
	}

	return true;
}

void increase(string& str)
{
	if (str.ends_with('9'))
	{
		if (str.size() == 9)
			throw "Can't increase this number anymore";

		int i {};
		for (; i < str.size(); ++i)
			str[i] = i + 1 + '0';
		str.push_back(i + 1 + '0');
		return;
	}

	for (int i {}; i < str.size(); ++i)
		str[i]++;
}

void make_seq(string& str)
{
	bool increment { false };
	for (int i { 1 }; i < str.size(); ++i)
	{
		if (str[i - 1] + 1 > '9')
		{
			str.push_back('t');
			str[0] = '1';
			for (int j { 1 }; j < str.size(); ++j)
				str[j] = str[j - 1] + 1;
			break;
		}
		if (!increment && str[i] > str[i - 1] + 1)
		{
			increment = true;
			i = 0;
			str[0]++;
			continue;
		}
		if (str[i] < str[i - 1] + 1)
			increment = true;
		str[i] = str[i - 1] + 1;
	}
}

vector<int> sequentialDigits(int low, int high)
{
	vector<int> result;

	string lower { to_string(low) };
	string higher { to_string(high) };

	make_seq(lower);
	int to_int;
	println("{}", to_int);
	while (is_bigger(higher, lower))
	{
		to_int = stoi(lower);
		result.push_back(to_int);
		try {
			increase(lower);
		} catch (const char* e) {
			break;
		}
	}

	return result;
}

int main()
{
	string str = "8511";
	make_seq(str);
	println("{}", str);
}
