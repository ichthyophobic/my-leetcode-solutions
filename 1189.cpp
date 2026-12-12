#include <string>

using namespace std;

int maxNumberOfBalloons(string text)
{
	// b -> 0
	// a -> 1
	// l -> 2
	// o -> 3
	// n -> 4
	int freq[5] {};

	for (const auto& c : text)
	{
		if (c == 'b')
			++freq[0];
		else if (c == 'a')
			++freq[1];
		else if (c == 'l')
			++freq[2];
		else if (c == 'o')
			++freq[3];
		else if (c == 'n')
			++freq[4];
	}

	freq[2] /= 2;
	freq[3] /= 2;

	int mn { 1000000000 };
	for (int i {}; i < 5; ++i)
		if (freq[i] < mn)
			mn = freq[i];

	return mn;
}
