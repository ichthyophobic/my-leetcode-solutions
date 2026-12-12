#include <vector>

using namespace std;

long long zeroFilledSubarray(vector<int>& nums)
{
	int zero {};

	long long sum {};
	for (const auto& n : nums)
	{
		if (n != 0)
		{
			sum += static_cast<unsigned long long>(zero) * (zero + 1) / 2;
			zero = 0;
		}
		else ++zero;
	}

	if (zero)
		sum += static_cast<unsigned long long>(zero) * (zero + 1) / 2;

	return sum;
}
