#include <string_view>
#include <vector>
#include <string>

using namespace std;

int f(string_view str)
{
	int freq[26] {};
	char smallest { 127 };

	for (const auto& c : str)
	{
		if (c < smallest)
			smallest = c;

		freq[c - 'a']++;
	}

	return freq[smallest - 'a'];
}

vector<int> numSmallerByFrequency(vector<string>& queries, vector<string>& words)
{
	vector<int> result;

	vector<int> memo(words.size(), 0);
	for (const auto& word : words)
		memo.push_back(f(word));

	int count;
	for (auto i { 0uz }; i < queries.size(); ++i)
	{
		count = 0;
		for (const auto& m : memo)
			if (m > f(queries[i]))
				count++;
		result.push_back(count);
	}

	return result;
}
