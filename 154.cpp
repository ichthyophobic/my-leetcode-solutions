#include <climits>
#include <vector>

using namespace std;

int findMin(vector<int>& nums)
{
	int min { INT_MAX };

	for (const auto& n : nums)
		if (n < min)
			min = n;

	return min;
}
