#include <algorithm>
#include <vector>
#include <unordered_map>

using namespace std;

int findLeastNumOfUniqueInts(vector<int>& arr, int k)
{
    unordered_map<int, int> freq;

    for (const auto& n : arr)
        freq[n]++;

    vector<int> counts;

    for (const auto& [key, value] : freq)
        counts.push_back(value);

    sort(counts.begin(), counts.end());

    int remaining = counts.size();

    for (const auto& count : counts)
    {
        if (k >= count)
        {
            k -= count;
            remaining--;
        }
        else
            break;
    }

    return remaining;
}
