#include <string>
#include <vector>

using namespace std;

int countSegments(string s)
{
	vector<char> stck;

	int count {};
	for (const auto& c : s)
	{
		if (c == ' ' && !stck.empty())
		{
			++count;
			stck.clear();
		}
		else if (c != ' ')
			stck.push_back(c);
	}

	if (!stck.empty())
		++count;

	return count;
}
