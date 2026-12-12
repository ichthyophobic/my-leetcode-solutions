#include <cstdint>
#include <vector>

using namespace std;

int count_bits(uint_fast64_t n)
{
	int count {};
	while (n)
	{
		n &= (n - 1);
		count++;
	}

	return count;
}

vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B)
{
	vector<int> result;
	result.reserve(A.size());

	uint_fast64_t a_map {};
	uint_fast64_t b_map {};

	for (int i {}; i < A.size(); ++i)
	{
		a_map |= (uint_fast64_t(1) << A[i]);
		b_map |= (uint_fast64_t(1) << B[i]);

		result.push_back(count_bits(a_map & b_map));
	}

	return result;
}
