#include <unordered_map>
#include <vector>

using namespace std;

int minOperations(vector<int>& nums)
{
	int operations {};

	unordered_map<int, int> map;
	for (const auto& n : nums)
	{
		if (map.contains(n))
			map[n]++;
		else
			map[n] = 1;
	}

	for (auto& [_, value] : map)
	{
		if (value == 1)
			return -1;
		operations += value / 3;
		value %= 3;
		if (value == 1)
			operations++;
		else
			operations += value / 2;
	}

	return operations;
}
