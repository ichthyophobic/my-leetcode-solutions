#include <string>

using namespace std;

int firstMatchingIndex(string s)
{
	int left {};
	int right = s.size() - 1;

	while (left <= right)
	{
		if (s[left] == s[right])
			return left;
		left++;
		right--;
	}

	return -1;
}
