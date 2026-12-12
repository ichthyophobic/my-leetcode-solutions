#include <cstddef>
#include <vector>

using namespace std;

bool canJump(vector<int>& nums)
{
    vector<int> memo(nums.size(), -1);

    auto dp = [&nums, &memo](auto&& self, size_t i) -> bool
    {
        if (i >= nums.size() - 1)
            return true;

        if (memo[i] != -1)
            return memo[i];

        for (int k = 1; k <= nums[i]; ++k)
            if (self(self, i + k))
                return memo[i] = true;

        return memo[i] = false;
    };

    return dp(dp, 0);
}
