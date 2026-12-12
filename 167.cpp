#include <vector>

using namespace std;

vector<int> twoSum(vector<int>& numbers, int target)
{
    auto search = [&](int n, size_t left) -> size_t
    {
        size_t right = numbers.size();

        while (left < right)
        {
            size_t mid = left + (right - left) / 2;

            if (numbers[mid] == n)
                return mid;

            if (numbers[mid] > n)
                right = mid;
            else
                left = mid + 1;
        }

        return numbers.size();
    };

    for (size_t i = 0; i < numbers.size(); ++i)
    {
        int t = target - numbers[i];
        size_t s = search(t, i + 1);

        if (s != numbers.size())
            return { int(i + 1), int(s + 1) };
    }

	throw "Error";
}
