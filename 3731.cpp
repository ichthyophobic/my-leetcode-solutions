#include <climits>
#include <vector>
#include <unordered_set>

using namespace std;

vector<int> findMissingElements(vector<int>& nums)
{
	unordered_set<int> st { nums.begin(), nums.end() };

	int min { INT_MAX };
	int max { INT_MIN };
	for (const auto& n : nums)
	{
		if (n > max)
			max = n;
		if (n < min)
			min = n;
	}

	vector<int> result;
	for (int i { min }; i <= max; ++i)
		if (!st.contains(i))
			result.push_back(i);

	return result;
}
