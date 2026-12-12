#include <vector>

using namespace std;

char nextGreatestLetter(vector<char>& letters, char target)
{
	char current { letters[0] };

	for (int i { 1 }; i < letters.size(); ++i)
	{
		if (current <= target && letters[i] > target)
			current = letters[i];
		else if (letters[i] < current && letters[i] > target)
			current = letters[i];
	}

	return current;
}
