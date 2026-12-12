#include <algorithm>
#include <string>

using namespace std;

int findMinimumOperations(string s1, string s2, string s3)
{
	auto s1s { s1.size() };
	auto s2s { s2.size() };
	auto s3s { s3.size() };

	int prefix {};
	for (int i {}; i < min(s1s, min(s2s, s3s)); ++i)
		if (s1[i] == s2[i] && s2[i] == s3[i])
			prefix++;
		else break;

	return prefix ? (s1s + s2s + s3s) - prefix * 3 : -1;
}
