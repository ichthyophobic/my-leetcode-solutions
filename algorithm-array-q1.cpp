#include <vector>

using namespace std;

vector<int> getConcatenation(vector<int>& nums)
{
	auto n { nums.size() };
	nums.reserve(n);

	for (int i {}; i < n; ++i)
		nums.push_back(nums[i]);

	return nums;
}
