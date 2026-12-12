#include <vector>

using namespace std;

vector<int> getNoZeroIntegers(int n)
{
	auto has_0 = [](int n) -> bool
	{
		while (n)
		{
			if (n % 10 == 0)
				return true;
			n /= 10;
		}
		return false;
	};

	for (int i { 1 }; i < n; ++i)
	{
		if (!has_0(i) && !has_0(n - i))
			return { i, n - i };
	}

	throw "Error";
}
