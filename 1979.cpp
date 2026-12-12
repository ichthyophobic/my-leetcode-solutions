#include <climits>
#include <vector>

using namespace std;

int findGCD(vector<int>& nums)
{
	int mn { INT_MAX };
	int mx { INT_MIN };

	for (const auto& n : nums)
	{
		if (mn > n)
			mn = n;
		if (mx < n)
			mx = n;
	}

	for (int i { mn }; i >= 0; --i)
	{
		if (mx % i == 0 && mn % i == 0)
			return i;
	}

	throw "Error";
}
