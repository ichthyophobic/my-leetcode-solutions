#include <vector>
#include <string>

using namespace std;

string firstPalindrome(vector<string>& words)
{
	int i;
	int j;
	for (const auto& w : words)
	{
		i = 0;
		j = w.size() - 1;
		while (i < j)
		{
			if (w[i] != w[j])
				goto next_iter;
			i++;
			j--;
		}
		return w;
		next_iter:
	}

	return "";
}
