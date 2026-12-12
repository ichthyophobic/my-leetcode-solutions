#include <vector>

using namespace std;

int findSpecialInteger(vector<int>& arr)
{
	int last { -1 };
	int count { -1 };
	auto one_fourth { arr.size() / 4 };

	for (const auto& n : arr)
	{
		if (n != last)
		{
			last = n;
			count = 1;
		}
		else
		{
			count++;
			if (count > one_fourth)
				return n;
		}
	}

	return last;
}
