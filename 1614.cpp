#include <string>

using namespace std;

int maxDepth(string s)
{
	int depth {};
	int max {};
	for (const auto& c : s)
	{
		if (c == '(')
		{
			++depth;
			if (depth > max)
				max = depth;
		}
		if (c == ')')
			--depth;
	}

	return max;
}
