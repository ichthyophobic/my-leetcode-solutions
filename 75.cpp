#include <vector>

using namespace std;

void sortColors(vector<int>& nums)
{
	int zeroes {};
	int ones {};
	int twos {};

	for (auto i { 0uz }; i < nums.size(); ++i)
	{
		switch (nums[i])
		{
		case 0:
			++zeroes;
			break;
		case 1:
			++ones;
			break;
		case 2:
			++twos;
			break;
		default:
			throw "Error";
		}
	}

	nums.clear();

	for (int i {}; i < zeroes; ++i)
		nums.push_back(0);
	for (int i {}; i < ones; ++i)
		nums.push_back(1);
	for (int i {}; i < twos; ++i)
		nums.push_back(2);
}
