#include <climits>
#include <vector>

using namespace std;

int minimumSumSubarray(vector<int>& nums, int l, int r)
{
    int answer = INT_MAX;

    for (int i = 0; i < nums.size(); ++i)
    {
        int sum = 0;

        for (int j = i; j < nums.size() && j - i + 1 <= r; ++j)
        {
            sum += nums[j];

            int length = j - i + 1;

            if (length >= l && sum > 0)
                answer = min(answer, sum);
        }
    }

    return answer == INT_MAX ? -1 : answer;
}
