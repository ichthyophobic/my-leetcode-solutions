#include <string>

using namespace std;

int countSpecialNumbers(int n)
{
    string s = to_string(n);
    int len = s.size();
    int count = 0;

    // Count special numbers with fewer digits.
    int ways = 9;
    for (int digits = 1; digits < len; ++digits)
    {
        count += ways;
        ways *= (10 - digits);
    }

    // Count special numbers with the same number of digits.
    bool used[10] = {};
    
    for (int i = 0; i < len; ++i)
    {
        int digit = s[i] - '0';

        // Count available digits smaller than the current digit.
        int choices = 0;
        for (int d = (i == 0 ? 1 : 0); d < digit; ++d)
        {
            if (!used[d])
                ++choices;
        }

        // Arrange the remaining positions.
        int remaining = len - i - 1;
        int permutations = 1;

        for (int j = 0; j < remaining; ++j)
            permutations *= (9 - i - j);

        count += choices * permutations;

        // Can't continue matching n's prefix if a digit repeats.
        if (used[digit])
            return count;

        used[digit] = true;
    }

    // n itself has distinct digits.
    return count + 1;
}
