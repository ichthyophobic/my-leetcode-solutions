#include <vector>

using namespace std;

vector<int> shuffle(vector<int>& nums, int n)
{
	vector<int> result;
	result.reserve(n * 2);
	for (int i {}; i < n; ++i)
	{
		result.push_back(nums[i]);
		result.push_back(nums[i + n]);
	}
	return result;
}
