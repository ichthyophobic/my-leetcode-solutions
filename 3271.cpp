#include <string>

using namespace std;

string stringHash(string s, int k)
{
	string result {};

	int temp {};
	for (int i {}; i < s.size(); i += k)
	{
		temp = 0;
		for (int j { i }; j < i + k; ++j)
			temp += s[j] - 97;

		result.push_back(temp % 26 + 97);
	}

	return result;
}
