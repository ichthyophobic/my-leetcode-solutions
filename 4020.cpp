#include <cstdlib>
#include <vector>

using namespace std;

int elevatorRequests(int n, vector<int>& requests)
{
	int current {};
	int seconds {};

	for (const auto& r : requests)
	{
		seconds += abs(r - current);
		current = r;
	}

	return seconds;
}
