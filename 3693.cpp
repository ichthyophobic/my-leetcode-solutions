#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

int climbStairs(int n, vector<int>& costs)
{
    vector<int> memo(n + 1, -1);

    auto dp = [&](auto&& self, int i) -> int
    {
        if (i == n)
            return 0;

        if (memo[i] != -1)
            return memo[i];

        int result { INT_MAX };

        for (int j = 1; j <= 3; ++j)
        {
            if (i + j > n)
                break;

            int next = i + j;

            int cost = costs[next - 1] + j * j;

            result = min(result, cost + self(self, next));
        }

        return memo[i] = result;
    };

    return dp(dp, 0);
}
