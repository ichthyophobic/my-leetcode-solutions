#include <bitset>
#include <vector>
#include <string>

using namespace std;

int maxProduct(vector<string>& words)
{
	bitset<26> temp;
	vector<bitset<26>> bitsets;
	vector<int> lengths;
	for (int i {}; i < words.size(); ++i)
	{
		for (const auto& c : words[i])
			temp[c - 97] = 1;

		bitsets.push_back(temp);
		lengths.push_back(words[i].size());
		temp.reset();
	}

	int max {};
	for (int i {}; i < bitsets.size(); ++i)
		for (int j { i + 1 }; j < bitsets.size(); ++j)
			if ((bitsets[i] & bitsets[j]).none() && lengths[i] * lengths[j] > max)
				max = lengths[i] * lengths[j];

	return max;
}
