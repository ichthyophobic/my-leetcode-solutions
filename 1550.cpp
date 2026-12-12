#include <vector>

using namespace std;

bool threeConsecutiveOdds(vector<int>& arr)
{
	vector<int> stack {};
	for (const auto& n : arr)
	{
		if (n % 2 == 1)
		{
			stack.push_back(n);
			if (stack.size() == 3)
				return true;
		}
		else
			stack.clear();
	}

	return false;
}
