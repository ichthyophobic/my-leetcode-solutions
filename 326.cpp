#include <cmath>

using namespace std;

bool isPowerOfThree(int n)
{
	int i { 1 };
	while (pow(3, i) < n)
		++i;

	if (pow(3, i - 1) == n)
		return true;

	return false;
}
