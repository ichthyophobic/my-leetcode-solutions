#include <climits>
#include <vector>

using namespace std;

struct ListNode
{
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};


vector<int> nodesBetweenCriticalPoints(ListNode* head)
{
	auto tail { head };
	tail = tail->next;
	if (tail->next)
		tail = tail->next;
	else
		return { -1, -1 };

	vector<int> critical {};
	auto tail_idx { 3 };
	while (tail)
	{
		if (head->val < head->next->val && tail->val < head->next->val)
			critical.push_back(tail_idx);
		else if (head->val > head->next->val && tail->val > head->next->val)
			critical.push_back(tail_idx);

		++tail_idx;
		head = head->next;
		tail = tail->next;
	}

	if (critical.size() < 2)
		return { -1, -1 };

	int max_dist { critical.back() - critical[0] };
	int min_dist { INT_MAX };

	int dist;
	for (int i {}; i < critical.size() - 1; ++i)
	{
		dist = critical[i + 1] - critical[i];

		if (dist < min_dist)
			min_dist = dist;
	}

	return { min_dist, max_dist };
}
