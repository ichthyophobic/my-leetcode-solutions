#include <string>

using namespace std;

string mergeCharacters(string s, int k)
{
	int j;
	int limit;
	bool merging = true;
	while (merging)
	{
		merging = false;
		for (int i {}; i < s.size(); ++i)
		{
			j = i + 1;
			limit = j + k;
			while (j < limit && j < s.size())
			{
				if (s[i] == s[j])
				{
					s.erase(j, 1);
					merging = true;
					goto repeat;
				}
				else
					j++;
			}
		}
repeat:
	}

	return s;
}

int main()
{
	mergeCharacters("abca", 3);
}
