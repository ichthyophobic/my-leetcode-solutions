#include <vector>

using namespace std;

int minimumOperations(vector<int>& nums)
{
	const auto MAX_NUM { 100 };
	int freq[MAX_NUM + 1] { 0 };

	for (const auto& n : nums)
		freq[n]++;

	auto are_distinct = [&]()
	{
		for (int i { 1 }; i <= MAX_NUM; ++i)
			if (freq[i] > 1)
				return false;
		return true;
	};

	int ops {};
	int starting {};
	while (true)
	{
		if (are_distinct())
			return ops;

		if (starting + 3 >= nums.size())
		{
			ops++;
			return ops;
		}

		freq[nums[starting]]--;
		freq[nums[starting + 1]]--;
		freq[nums[starting + 2]]--;

		starting += 3;
		ops++;
	}
}
