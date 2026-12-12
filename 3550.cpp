#include <vector>

using namespace std;

int smallestIndex(vector<int>& nums)
{
	auto sum = [](int n) -> int
	{
		int total {};
		while (n)
		{
			total += n % 10;
			n /= 10;
		}

		return total;
	};

	for (auto i { 0uz }; i < nums.size(); ++i)
		if (i == sum(nums[i]))
			return i;
	return -1;
}
