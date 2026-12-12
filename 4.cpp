#include <vector>

using namespace std;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2)
{
	vector<int> sorted;
	sorted.reserve(nums1.size() + nums2.size());

	int i {};
	int j {};
	while (i < nums1.size() || j < nums2.size())
	{
		if (i == nums1.size())
		{
			sorted.push_back(nums2[j]);
			j++;
			continue;
		}

		if (j == nums2.size())
		{
			sorted.push_back(nums1[i]);
			i++;
			continue;
		}

		if (nums1[i] < nums2[j])
		{
			sorted.push_back(nums1[i]);
			i++;
		}
		else
		{
			sorted.push_back(nums2[j]);
			j++;
		}
	}

	auto size { sorted.size() };

	if (size % 2 != 0)
		return sorted[size / 2];
	else
		return (sorted[size / 2 - 1] + sorted[size / 2]) / 2.0;
}
