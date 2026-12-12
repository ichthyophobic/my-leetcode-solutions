#include <vector>
#include <array>

using namespace std;

consteval array<bool, 101> precompute()
{
	array<bool, 101> is_prime;
	is_prime.fill(true);

	is_prime[0] = is_prime[1] = false;

	for (int p { 2 }; p * p < 101; ++p)
	{
		if (!is_prime[p])
			continue;

		for (int j = p * p; j < 101; j += p)
			is_prime[j] = false;
	}

	return is_prime;
}

constexpr auto is_prime { precompute() };

int maximumPrimeDifference(vector<int>& nums)
{
    int first { -1 };
    int last {};

    for (int i {}; i < nums.size(); ++i)
        if (is_prime[nums[i]])
        {
            if (first == -1)
                first = i;

            last = i;
        }

    return last - first;
}
