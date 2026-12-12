#include <vector>
#include <unordered_map>

using namespace std;

int rev(int n)
{
    int res {};

    while (n != 0)
    {
        res = res * 10 + n % 10;
        n /= 10;
    }

    return res;
}

int countNicePairs(vector<int>& nums)
{
    constexpr int mod = 1'000'000'007;
    unordered_map<int, int> freq;
    long long count {};

    for (int n : nums)
    {
        int key = n - rev(n);

        count = (count + freq[key]) % mod;
        ++freq[key];
    }

    return count;
}
