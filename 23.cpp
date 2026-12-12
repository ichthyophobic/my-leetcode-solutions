#include <functional>
#include <queue>

using namespace std;

struct ListNode
{
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* mergeKLists(vector<ListNode*>& lists)
{
	priority_queue<int, vector<int>, greater<int>> pq;

	for (auto& list : lists)
	{
		while (list)
		{
			pq.push(list->val);
			list = list->next;
		}
	}

	if (pq.empty())
		return nullptr;

	auto head { new ListNode(pq.top()) };
	pq.pop();

	ListNode* travling { head };
	while (!pq.empty())
	{
		auto new_node = new ListNode(pq.top());
		pq.pop();

		travling->next = new_node;
		travling = travling->next;
	}
	travling->next = nullptr;

	return head;
}
