#include <unordered_set>
#include <vector>

using namespace std;

int uniqueXorTriplets(vector<int>& nums)
{
	if (nums.size() <= 2)
		return nums.size();

	int m { nums[0] };
	for (int i { 1 }; i < nums.size(); ++i)
		m |= nums[i];

	return m + 1;
}
