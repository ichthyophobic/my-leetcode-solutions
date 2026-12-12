#include <cstdlib>
#include <string>
#include <string_view>

using namespace std;

int minSteps(string s, string t)
{
	auto get_freq = [](string_view s, int freq[])
	{
		for (const auto& c : s)
			++freq[c - 'a'];
	};

	int s_freq[26] {};
	int t_freq[26] {};

	get_freq(s, s_freq);
	get_freq(t, t_freq);

	int result {};
	for (int i {}; i < 26; ++i)
		result += abs(t_freq[i] - s_freq[i]);

	return result / 2;
}
