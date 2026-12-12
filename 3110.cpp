#include <string>

using namespace std;

int abs(short&& num)
{
	if (num >= 0)
		return num;
	else
		return -num;
}

int scoreOfString(string s)
{
	int total {};
	int previous { s[0] };

	for (int i { 1 }; i < s.size(); ++i)
	{
		total += abs(previous - s[i]);
		previous = s[i];
	}

	return total;
}
