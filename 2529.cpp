#include <vector>

using namespace std;

int maximumCount(vector<int>& nums)
{
	int pos {};
	int neg {};
	for (const auto& num : nums)
	{
		if (num > 0)
			pos++;
		if (num < 0)
			neg++;
	}
	return pos > neg ? pos : neg;
}
