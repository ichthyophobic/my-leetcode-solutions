#include <bit>
#include <climits>

using namespace std;

bool isPowerOfTwo(int n)
{
	if (n < 0)
		return false;

	int count {};
	while (n)
	{
		count++;
		n &= (n - 1);
	}
	return count == 1;
}
