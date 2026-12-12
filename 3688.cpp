#include <vector>

using namespace std;

int evenNumberBitwiseORs(vector<int>& nums)
{
	int result {};
	for (const auto& n : nums)
		if (n % 2 == 0)
			result |= n;

	return result;
}
