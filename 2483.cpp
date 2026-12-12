#include <algorithm>
#include <string>

using namespace std;

int bestClosingTime(string customers)
{
	int y {};
	for (int i {}; i < customers.size(); ++i)
		if (customers[i] == 'Y')
			y++;

	int best_hour {};
	int min { y };
	int penalty { min };
	for (int hour { 1 }; hour <= customers.size(); ++hour)
	{
		if (customers[hour - 1] == 'Y')
			penalty--;

		if (customers[hour - 1] == 'N')
			penalty++;

		if (penalty < min)
		{
			min = penalty;
			best_hour = hour;
		}
	}

	return best_hour;
}
