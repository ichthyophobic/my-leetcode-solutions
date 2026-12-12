#include <unordered_map>
#include <vector>

using namespace std;

int findLucky(vector<int>& arr)
{
	unordered_map<int, int> map;
	for (const auto& num : arr)
	{
		if (map.contains(num))
			map[num]++;
		else
			map[num] = 1;
	}

	int largest { -1 };
	for (const auto& [key, value] : map)
		if (key == value && value > largest)
			largest = value;

	return largest;
}
