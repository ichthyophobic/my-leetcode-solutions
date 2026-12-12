#include <vector>

using namespace std;

int minimumOperations(vector<int>& nums)
{
	int ops {};

	for (const auto& n : nums)
		if (n % 3 != 0)
			ops++;

	return ops;
}
