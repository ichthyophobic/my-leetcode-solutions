#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

long long findScore(vector<int>& nums)
{
	priority_queue
		<
		pair<int, int>,
		vector<pair<int, int>>,
		greater<pair<int, int>>
		> pq;

	vector<bool> marked(nums.size(), false);

	for (int i {}; i < nums.size(); ++i)
		pq.push({nums[i], i});

	long long score {};
	while (!pq.empty())
	{
		auto [value, index] { pq.top() };
		pq.pop();

		if (!marked[index])
		{
			score += value;
			marked[index] = true;
			if (index + 1 < marked.size())
				marked[index + 1] = true;
			if (index - 1 >= 0)
				marked[index - 1] = true;
		}
	}

	return score;
}
