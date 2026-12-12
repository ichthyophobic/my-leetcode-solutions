#include <array>

using namespace std;

consteval auto generate()
{
	array<int, 36> dp;

	dp[0] = 0;
	dp[1] = 1;
	dp[2] = 1;

	for (int i { 3 }; i < 36; ++i)
		dp[i] = dp[i - 1] + dp[i - 2] + dp[i - 3];

	return dp;
}

constexpr auto lookup = generate();

int tribonacci(int n)
{
	return lookup[n];
}
