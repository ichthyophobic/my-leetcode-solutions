#include <cstdlib>

using namespace std;

int mirrorDistance(int n)
{
	int original { n };
	int reversed {};

	while (n > 0)
	{
		int digit { n % 10 };
		reversed = reversed * 10 + digit;
		n /= 10;
	}

	return abs(original - reversed);
}
