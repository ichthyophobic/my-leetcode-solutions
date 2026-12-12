#include <unordered_set>

using namespace std;

bool isHappy(int n)
{
	unordered_set<int> st;

	auto cal = [](int n)
	{
		int sum {};
		while (n)
		{
			int digit = n % 10;
			n /= 10;
			sum += digit * digit;
		}

		return sum;
	};

	while (n != 1)
	{
		n = cal(n);
		if (st.count(n))
			return false;
		st.insert(n);
	}

	return true;
}
