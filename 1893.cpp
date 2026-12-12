#include <vector>

using namespace std;

bool isCovered(vector<vector<int>>& ranges, int left, int right)
{
	bool freq[51] {};

	for (const auto& r : ranges)
		for (int i { r[0] }; i <= r[1]; ++i)
			freq[i] = true;

	for (int i { left }; i <= right; ++i)
		if (!freq[i])
			return false;

	return true;
}
