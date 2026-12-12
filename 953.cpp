#include <algorithm>
#include <unordered_map>
#include <vector>
#include <string>

using namespace std;

bool isAlienSorted(vector<string>& words, string order)
{
	unordered_map<char, int> map;
	for (int i {}; i < order.size(); ++i)
		map[order[i]] = i;

	for (int i {}; i < words.size() - 1; ++i)
	{
		for (int j {}; j < min(words[i].size(), words[i + 1].size()); ++j)
		{
			auto& first { map[words[i][j]] };
			auto& second { map[words[i + 1][j]] };

			if (first < second)
				goto next_iter;

			if (first > second)
				return false;
		}

		if (words[i].size() > words[i + 1].size())
			return false;

		next_iter:
	}

	return true;
}
