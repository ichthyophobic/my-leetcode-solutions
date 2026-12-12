#include <vector>

using namespace std;

long long maxProduct(vector<int>& nums)
{
	long long max {};

	long long result;
	for (auto i { 0uz }; i < nums.size(); ++i)
		for (auto j { i + 1 }; j < nums.size(); ++j)
			if (!(nums[i] & nums[j]))
			{
				result = static_cast<long long>(nums[i]) * nums[j];
				if (result > max)
					max = result;
			}

	return max;
}
