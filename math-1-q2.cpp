#include <cmath>

using namespace std;

int pivotInteger(int n)
{
	double x { sqrt((n * (n + 1)) / 2) };

	if (x == trunc(x))
		return x;
	else
		return -1;
}
