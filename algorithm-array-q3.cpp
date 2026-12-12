#include <vector>

using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums)
{
	int max {};
	int temp {};
	for (const auto& n : nums)
	{
		if (n)
			temp++;
		else
		{
			if (temp > max)
				max = temp;
			temp = 0;
		}
	}

	if (temp > max)
		max = temp;

	return max;
}
