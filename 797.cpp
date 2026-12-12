#include <vector>

using namespace std;

vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph)
{
	vector<vector<int>> result {};

	auto dfs = [&result, &graph](auto&& self, vector<int> memo, size_t i)
	{
		memo.push_back(i);

		if (i == graph.size() - 1)
		{
			result.push_back(memo);
			return;
		}

		for (const auto& next : graph[i])
		{
			self(self, memo, next);
		}
	};

	dfs(dfs, {}, 0);
	return result;
}
