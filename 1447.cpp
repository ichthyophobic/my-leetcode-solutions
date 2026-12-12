#include <format>
#include <numeric>
#include <vector>
#include <string>

using namespace std;

vector<string> simplifiedFractions(int n)
{
	vector<string> result {};
	for (int i { 1 }; i <= n; ++i)
		for (int j { 1 }; j < i; ++j)
			if (gcd(i, j) == 1)
				result.push_back(format("{}/{}", j, i));

	return result;
}
