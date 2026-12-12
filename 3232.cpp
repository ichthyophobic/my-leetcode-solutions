#include <vector>

using namespace std;

bool canAliceWin(vector<int>& nums)
{
	int single_digit {};
	int double_digit {};

	for (const auto& num : nums)
	{
		if (num > 9)
			double_digit += num;
		else
			single_digit += num;
	}

	return single_digit != double_digit;
}
