#include <vector>

using namespace std;

int countDigitOccurrences(vector<int>& nums, int digit)
{
	int result {};
	for (auto& n : nums)
	{
		while (n)
		{
			if (n % 10 == digit)
				result++;
			n /= 10;
		}
	}

	return result;
}
