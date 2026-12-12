#include <string_view>
#include <vector>
#include <string>

using namespace std;

int similarPairs(vector<string>& words)
{
	auto turn_mask = [](string_view s) -> int
	{
		int mask {};
		for (const auto& c : s)
			mask |= 1 << (c - 'a');
		return mask;
	};

	vector<int> mask(words.size());
	for (auto i { 0uz }; i < words.size(); ++i)
	{
		mask[i] = turn_mask(words[i]);
	}

	int count {};
	for (auto i { 0uz }; i < mask.size(); ++i)
		for (auto j { i + 1 }; j < mask.size(); ++j)
			if ((mask[i] ^ mask[j]) == 0)
				++count;

	return count;
}
