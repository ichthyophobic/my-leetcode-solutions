#include <climits>
#include <cstdlib>
#include <vector>

using namespace std;

int findClosestNumber(vector<int>& nums)
{
	int closest { INT_MAX };

	for (const auto& n : nums)
	{
		if (abs(n) == abs(closest))
			closest = n > closest ? n : closest;

		if (abs(n) < abs(closest))
			closest = n;
	}

	return closest;
}
