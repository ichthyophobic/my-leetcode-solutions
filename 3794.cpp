#include <string>
#include <utility>

using namespace std;

string reversePrefix(string s, int k)
{
	short i {};
	short j = k - 1;

	while (i < j)
	{
		swap(s[i], s[j]);
		++i;
		--j;
	}

	return s;
}
