#include <cmath>

int sumBase(int n, int k)
{
	auto sum = [](int n) -> int
	{
		int total {};
		while (n)
		{
			total += n % 10;
			n /= 10;
		}
		return total;
	};

	auto to_k = [](int n, int k) -> int
	{
		int res {};
		int multiplier { 1 };

		while (n)
		{
			res += (n % k) * multiplier;
			n /= k;
			multiplier *= 10;
		}

		return res;
	};

	return sum(to_k(n, k));
}
