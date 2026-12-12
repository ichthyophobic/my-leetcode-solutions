#include <vector>

using namespace std;

int findDuplicate(vector<int>& nums)
{
	bool used[100000] { false };

	for (const auto& n : nums)
	{
		if (used[n - 1])
			return n;
		else
			used[n - 1] = true;
	}

	throw "Error";
}
