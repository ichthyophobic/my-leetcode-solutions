#include <string>

using namespace std;

string addBinary(string a, string b)
{
	auto& bigger = a.size() > b.size() ? a : b;
	auto& smaller = &bigger == &a ? b : a;

	auto offset { bigger.size() - smaller.size() };

	bool saving { false };
	for (auto i { smaller.size() }; i >= 0; --i)
	{
		if (smaller[i] == '1')
		{
			bigger[i + offset] += 1;
		}

		if (saving)
			bigger[i + offset]++;

		if (bigger[i + offset] > '1')
		{
			saving = true;
			bigger[i + offset] = '1';
		}
	}

	for (auto i { offset - 1 }; i >= 0; --i)
	{
		if (saving)
		{
			if (bigger[i] == '1')
				continue;
			else
			{
				bigger[i] = '1';
				break;
			}
		}
	}

	if (saving)
		bigger.insert(bigger.begin(), '1');

	return bigger;
}
