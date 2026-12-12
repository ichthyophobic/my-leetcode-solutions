#include <vector>

using namespace std;

vector<int> selfDividingNumbers(int left, int right)
{
	auto is_self_dividing = [](int n)
	{
		auto copy = n;

		int digit;
		while (copy)
		{
			if (copy % 10 == 0)
				return false;

			digit = copy % 10;
			copy /= 10;

			if (n % digit != 0)
				return false;
		}

		return true;
	};

	vector<int> result;
	for (int i { left }; i <= right; ++i)
		if (is_self_dividing(i))
			result.push_back(i);

	return result;
}
