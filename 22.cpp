#include <vector>
#include <string>

using namespace std;

vector<string> generateParenthesis(int n)
{
	vector<string> result;

	auto dp = [&n, &result](auto&& self, string par, int opening, int closing)
	{
		if (par.size() == n * 2)
		{
			result.push_back(par);
			return;
		}

		if (opening < n)
			self(self, par + '(', opening + 1, closing);

		if (closing < opening)
			self(self, par + ')', opening, closing + 1);
	};

	dp(dp, "", 0, 0);
	return result;
}
