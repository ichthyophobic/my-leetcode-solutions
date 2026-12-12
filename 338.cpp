#include <vector>

using namespace std;

vector<int> countBits(int n)
{
	vector<int> result(n + 1);

	int count;
	int current;
	for (int i {}; i <= n; ++i)
	{
		count = 0;
		current = i;
		while (current)
		{
			count++;
			current &= (current - 1);
		}
		result[i] = count;
	}

	return result;
}
