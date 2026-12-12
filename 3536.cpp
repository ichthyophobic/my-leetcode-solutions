#include <algorithm>
#include <string>

using namespace std;

int maxProduct(int n)
{
	auto to_s { to_string(n) };
	sort(to_s.rbegin(), to_s.rend());
	return (to_s[0] - '0') * (to_s[1] - '0');
}
