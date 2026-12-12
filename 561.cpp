#include <algorithm>
#include <vector>

using namespace std;

int arrayPairSum(vector<int>& nums)
{
	sort(nums.begin(), nums.end());

	int sum {};
	for (auto i { 1uz }; i < nums.size(); i += 2)
	{
		sum += nums[i - 1];
	}

	return sum;
}
