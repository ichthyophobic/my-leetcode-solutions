#include <vector>

using namespace std;

vector<vector<int>> findMatrix(vector<int>& nums)
{
	vector<vector<int>> result;

	vector<int> freq(nums.size(), 0);
	for (const auto& n : nums)
	{
		auto& idx { freq[n - 1] };

		if (idx >= result.size())
			result.push_back(vector<int>());

		result[idx].push_back(n);

		idx++;
	}

	return result;
}
