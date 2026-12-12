#include <unordered_map>
#include <vector>

using namespace std;

int leastInterval(vector<char>& tasks, int n)
{
	unordered_map<char, int> mp;
	for (const auto& task : tasks)
	{
		if (mp.find(task) == mp.end())
			mp[task] = 1;
		else
			mp[task]++;
	}

	vector<int> max;
	for (auto& [key, val] : mp)
		if (max.empty() || val == max[0])
			max.push_back(val);
		else if (val > max[0])
		{
			max.clear();
			max.push_back(val);
		}

	if (n == 1 && max[0] != tasks.size())
		return tasks.size();

	int result = (n + 1) * (max[0] - 1) + max.size();
	if (result < tasks.size())
		return tasks.size();
	else
		return result;
}
