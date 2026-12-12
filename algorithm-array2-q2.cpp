#include <vector>

using namespace std;

vector<int> smallerNumbersThanCurrent(vector<int>& nums)
{
	vector<int> result(nums.size());

	int count;
	for (int i {}; i < nums.size(); ++i)
	{
		count = 0;
		for (const auto& n : nums)
			if (n < nums[i])
				count++;
		result[i] = count;
	}

	return result;
}
