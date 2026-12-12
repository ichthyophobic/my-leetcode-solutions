#include <algorithm>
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

ListNode* sortList(ListNode* head)
{
	if (!head)
		return head;

	auto trav { head };
	vector<ListNode*> nodes;
	while (trav)
	{
		nodes.push_back(trav);
		trav = trav->next;
	}

	sort(nodes.begin(), nodes.end(), [](auto n1, auto n2) {
		return n1->val < n2->val;
	});

	for (auto i { 1uz }; i < nodes.size(); ++i)
		nodes[i - 1]->next = nodes[i];
	nodes.back()->next = nullptr;

	return nodes.front();
}
