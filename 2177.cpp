#include <vector>

using std::vector;

vector<long long> sumOfThree(long long num)
{
	if (num % 3 == 0)
	{
		auto one_third { num / 3 };
		return { one_third - 1, one_third, one_third };
	}
	else
		return {};
}
