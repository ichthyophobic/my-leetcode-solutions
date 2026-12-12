#include <vector>

using namespace std;

struct ListNode
{
	int val;
	ListNode* next;

	ListNode()
		: val(0),
		next(nullptr)
	{}

	ListNode(int x)
		: val(x),
		next(nullptr)
	{}

	ListNode(int x, ListNode* next)
		: val(x),
		next(next)
	{}
};

ListNode* removeNthFromEnd(ListNode* head, int n)
{
	vector<ListNode*> cache;

	auto walking = head;
	while (walking)
	{
		cache.push_back(walking);
		walking = walking->next;
	}

	if (n == cache.size())
		return head->next;

	auto nth { cache[cache.size() - n] };
	cache[cache.size() - 1 - n]->next = nth->next;

	return head;
}
