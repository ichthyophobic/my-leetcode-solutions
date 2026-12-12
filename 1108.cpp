#include <string>

using namespace std;

string defangIPaddr(string address)
{
	string result {};
	for (const auto& c : address)
	{
		if (c == '.')
			result.append("[.]");
		else
			result.push_back(c);
	}

	return result;
}
