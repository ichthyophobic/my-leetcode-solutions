#include <algorithm>
#include <string>

using namespace std;

bool isIsomorphic(string s, string t)
{
	unsigned char map[128];
	unsigned char rmap[128];

	fill(map, map + 128, 128);
	fill(rmap, rmap + 128, 128);

	for (int i {}; i < s.size(); ++i)
	{
		if (map[(int)s[i]] == 128)
			map[(int)s[i]] = t[i];
		else if (map[(int)s[i]] != t[i])
			return false;

		if (rmap[(int)t[i]] == 128)
			rmap[(int)t[i]] = s[i];
		else if (rmap[(int)t[i]] != s[i])
			return false;
	}

	return true;
}
