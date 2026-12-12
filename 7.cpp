#include <climits>

int reverse(int x)
{
	long long res {};
	while (x)
	{
		res *= 10;
		res += x % 10;
		x /= 10;
	}

	if (res > INT_MAX || res < INT_MIN)
		return 0;

	return res;
}
