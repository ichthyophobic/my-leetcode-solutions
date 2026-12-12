#include <cmath>
#include <vector>

using namespace std;

vector<int> grayCode(int n)
{
	vector<int> result;
	result.reserve(1 << n);

	for (int i {}; i < (1 << n); ++i)
		result.push_back(i ^ (i >> 1));

	return result;
}
