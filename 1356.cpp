#include <algorithm>
#include <vector>

using namespace std;

int brian(int n)
{
	int count {};
	while (n)
	{
		count++;
		n &= (n - 1);
	}
	return count;
}

vector<int> sortByBits(vector<int>& arr)
{
	sort(arr.begin(), arr.end(),
			[&](const int a, const int b)
			{
				int bitcount_a { brian(a) };
				int bitcount_b { brian(b) };

				if (bitcount_b == bitcount_a)
					return a < b;

				return bitcount_a < bitcount_b;
			});

	return arr;
}
