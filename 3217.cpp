#include <vector>
#include <unordered_set>

using namespace std;

struct ListNode
{
	int val;
	ListNode* next;

	ListNode()
		: val(0)
		, next(nullptr)
	{}

	ListNode(int x)
		: val(x)
		, next(nullptr)
	{}

	ListNode(int x, ListNode *next)
		: val(x)
		, next(next)
	{}
};

ListNode* modifiedList(vector<int>& nums, ListNode* head)
{
	unordered_set<int> st { nums.begin(), nums.end() };

	while (head && st.contains(head->val))
		head = head->next;
	auto trailing1 = head;
	auto trailing2 = trailing1->next;

	while (trailing2)
	{
		if (!st.contains(trailing2->val))
		{
			trailing1->next = trailing2;
			trailing1 = trailing2;
		}
		trailing2 = trailing2->next;
	}
	trailing1->next = nullptr;

	return head;
}
