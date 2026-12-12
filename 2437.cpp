#include <string>

using namespace std;

int countTime(string time)
{
	int count[2] = { 1, 1 };

	if (time[0] == '?' && time[1] == '?')
	{
		count[0] = 24;
	}
	else if (time[0] == '?')
	{
		if (time[1] >= '4')
			count[0] = 2;
		else
			count[0] = 3;
	}
	else if (time[1] == '?')
	{
		if (time[0] == '2')
			count[0] = 4;
		else
			count[0] = 10;
	}

	if (time[3] == '?' && time[4] == '?')
	{
		count[1] = 60;
	}
	else if (time[3] == '?')
	{
		count[1] = 6;
	}
	else if (time[4] == '?')
	{
		count[1] = 10;
	}

	return count[0] * count[1];
}
