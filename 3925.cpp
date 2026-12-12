#include <vector>

using namespace std;

vector<int> concatWithReverse(vector<int>& nums)
{
	int n = nums.size();

	for (auto i { n - 1 }; i >= 0; --i)
		nums.push_back(nums[i]);

	return nums;
}
