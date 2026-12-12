#include <utility>
#include <vector>

using namespace std;

void reverseString(vector<char>& s)
{
	for (auto i { 0uz }; i < s.size() / 2; ++i)
	{
		swap(s[i], s[s.size() - i - 1]);
	}
}
