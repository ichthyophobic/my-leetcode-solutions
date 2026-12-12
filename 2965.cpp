#include <vector>

using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid)
{
	vector<bool> happened(grid.size() * grid.size(), false);
	int repeated;
	int missing;

	for (const auto& g : grid)
		for (const auto& n : g)
		{
			if (happened[n - 1])
				missing = n;
			else
				happened[n - 1] = true;
		}

	for (int i {}; i < happened.size(); ++i)
		if (!happened[i])
			repeated = i + 1;

	return { missing, repeated };
}
