#include <vector>

using namespace std;

vector<bool> prefixesDivBy5(vector<int>& nums)
{
    vector<bool> result(nums.size());

    int remainder {};

    for (auto i { 0uz }; i < nums.size(); ++i)
    {
        remainder = (remainder * 2 + nums[i]) % 5;
        result[i] = remainder == 0;
    }

    return result;
}
