#include <vector>
#include <unordered_set>

using namespace std;

int missingNumber(vector<int>& nums)
{
	unordered_set<int> st { nums.begin(), nums.end() };

	for (auto i { 0uz }; i <= nums.size(); ++i)
		if (!st.contains(i))
			return i;

	throw "Error";
}
