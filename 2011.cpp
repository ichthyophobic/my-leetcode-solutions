#include <vector>
#include <string>

using namespace std;

int finalValueAfterOperations(vector<string>& operations)
{
	int x {};

	for (const auto& op : operations)
	{
		if (op == "X++" || op == "++X")
			x++;
		else
			x--;
	}

	return x;
}
