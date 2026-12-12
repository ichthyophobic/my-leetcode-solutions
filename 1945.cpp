#include <string>

using namespace std;

int getLucky(string s, int k)
{
	int number {};

	int score;
	for (const auto& c : s)
	{
		score = c - 'a' + 1;

		if (score < 10)
			number += score;

		else
			number += score % 10 + score / 10;
	}

	int temp;
	for (int i {}; i < k - 1; ++i)
	{
		temp = number;
		number = 0;
		while (temp)
		{
			number += temp % 10;
			temp /= 10;
		}
	}

	return number;
}
