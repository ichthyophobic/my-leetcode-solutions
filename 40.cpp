#include <vector>

using namespace std;

vector<vector<int>> combinationSum2(vector<int>& candidates, int target)
{
	vector<vector<int>> result;

	vector<int> checkpoint;
	vector<int> combo;
	for (int i {}; i < candidates.size(); ++i)
	{
		combo = { candidates[i] };
		checkpoint = { i };
	}
}
