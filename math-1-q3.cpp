#include <string>

using namespace std;

bool isPalindrome(int x)
{
	if (x < 0) return false;

	string digits { to_string(x) };

	int i {};
	int j = digits.size() - 1;
	while (i < j)
	{
		if (digits[i] != digits[j])
			return false;
		i++;
		j--;
	}

	return true;
}
