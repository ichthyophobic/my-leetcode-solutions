#include <unordered_set>
#include <vector>

using namespace std;

int uniqueXorTriplets(vector<int>& nums)
{
	const int MAX_XOR { 2048 };
	bool seen[MAX_XOR] { false };
	int unique {};

	int tripxor;
	for (int i {}; i < nums.size(); ++i)
		for (int j {}; j < nums.size(); ++j)
			for (int k {}; k < nums.size(); ++k)
			{
				tripxor = nums[i] ^ nums[j] ^ nums[k];
				if (!seen[tripxor])
				{
					unique++;
					seen[tripxor] = true;
					if (unique == MAX_XOR)
						return unique;
				}
			}

	return unique;
}
