#include <algorithm>
#include <climits>

using namespace std;

int integerReplacement(int n)
{
	auto rec = [](auto&& self, int count, long n) -> int
	{
		if (n == 1)
			return count;

		count++;

		if (n % 2)
			return min(self(self, count, n - 1), self(self, count, n + 1));

		n /= 2;

		return self(self, count, n);
	};

	return rec(rec, 0, n);
}
