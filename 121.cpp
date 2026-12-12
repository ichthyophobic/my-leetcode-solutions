#include <vector>

using namespace std;

int maxProfit(vector<int>& prices)
{
	int total_max {};
	int temp_max;
	for (int i {}; i < prices.size() - 1; ++i)
	{
		temp_max = 0;
		for (int j { i + 1 }; j < prices.size(); ++j)
			if (prices[j] - prices[i] > temp_max)
				temp_max = prices[j] - prices[i];
		if (temp_max > total_max)
			total_max = temp_max;
	}

	return total_max;
}
