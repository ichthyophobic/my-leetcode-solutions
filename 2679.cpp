#include <algorithm>
#include <vector>

using namespace std;

int matrixSum(vector<vector<int>>& nums)
{
	int score {};

	for (auto& row : nums)
		sort(row.begin(), row.end());

	int max;
	for (int i {}; i < nums[0].size(); ++i)
	{
		max = -1;
		for (int j {}; j < nums.size(); ++j)
		{
			if (nums[j][i] > max)
				max = nums[j][i];
		}

		score += max;
	}

	return score;
}
