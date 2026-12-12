#include <string>

using namespace std;

string resultingString(string s)
{
	auto around = [](char c, int* arr)
	{
		if (c == 'a')
		{
			arr[0] = 'b';
			arr[1] = 'z';
		}
		else if (c == 'z')
		{
			arr[0] = 'y';
			arr[1] = 'a';
		}
		else
		{
			arr[0] = c + 1;
			arr[1] = c - 1;
		}
	};

	string stack {};

	for (const auto& c : s)
	{
		if (stack.empty())
		{
			stack.push_back(c);
			continue;
		}

		int n[2];
		around(c, n);
		if (stack.back() == n[0] || stack.back() == n[1])
			stack.pop_back();
		else
			stack.push_back(c);
	}

	return stack;
}
