#include <algorithm>
#include <vector>

using namespace std;

int minMoves(vector<int>& nums)
{
	sort(nums.rbegin(), nums.rend());

	int greatest { nums[0] };
	int moves {};
	for (auto i { 1uz }; i < nums.size(); ++i)
		moves += greatest - nums[i];

	return moves;
}
