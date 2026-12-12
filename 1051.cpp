#include <algorithm>
#include <vector>

using namespace std;

int heightChecker(vector<int>& heights)
{
	auto expected { heights };
	sort(expected.begin(), expected.end());

	int count {};
	for (auto i { 0uz }; i < heights.size(); ++i)
		if (expected[i] != heights[i])
			++count;

	return count;
}
