#include <string>

using namespace std;

int maxDistinct(string s)
{
	bool happened[26] {};

	int unique {};
	for (const auto& c : s)
	{
		if (!happened[c - 'a'])
		{
			unique++;
			happened[c - 'a'] = true;
		}
	}

	return unique;
}
