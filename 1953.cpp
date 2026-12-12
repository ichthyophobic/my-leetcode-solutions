#include <vector>

using namespace std;

long long numberOfWeeks(vector<int>& milestones)
{
	long long largest { milestones[0] };
	long long sum {};
	for (int i { 1 }; i < milestones.size(); ++i)
	{
		if (milestones[i] > largest)
		{
			sum += largest;
			largest = milestones[i];
		}
		else
			sum += milestones[i];
	}

	if (largest > sum)
		return sum * 2 + 1;

	return largest + sum;
}
