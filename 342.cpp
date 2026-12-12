#include <bit>

using namespace std;

bool isPowerOfFour(int n)
{
	int mask { 0x55555555 };
	return has_single_bit((unsigned int)n) && n & mask;
}
