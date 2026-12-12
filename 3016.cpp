#include <algorithm>
#include <string>
#include <vector>

using namespace std;

int minimumPushes(string word)
{
	vector<int> freq(26);
	for (const auto& c : word)
		freq[c - 'a']++;
	sort(freq.rbegin(), freq.rend());

	int pushes {};
	for (int i {}; i < freq.size(); ++i)
	{
		if (freq[i] == 0)
			break;

		pushes += freq[i] * (i / 8 + 1);
	}

	return pushes;
}
