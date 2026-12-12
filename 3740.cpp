#include <algorithm>
#include <cstdlib>
#include <vector>

using namespace std;

int distance(int i, int j, int k)
{
	return abs(i - j) + abs(j - k) + abs(k - i);
}

int minimumDistance(vector<int>& nums)
{
	vector<int> dis;
	for (int i {}; i < nums.size(); ++i)
		for (int j { i + 1 }; j < nums.size(); ++j)
			for (int k { j + 1 }; k < nums.size(); ++k)
				if (nums[i] == nums[j] && nums[j] == nums[k])
					dis.push_back(distance(i, j, k));

	if (dis.empty())
		return -1;

	return *min_element(dis.begin(), dis.end());
}
