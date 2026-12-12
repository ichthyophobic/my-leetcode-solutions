#include <unordered_set>

using namespace std;

struct ListNode
{
	int val;
	ListNode *next;
	ListNode(int x) : val(x), next(NULL) {}
};

bool hasCycle(ListNode *head)
{
	unordered_set<ListNode*> st;
	while (head)
	{
		if (st.contains(head))
			return true;
		else
			st.insert(head);

		head = head->next;
	}

	return false;
}
