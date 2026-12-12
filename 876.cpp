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

ListNode* middleNode(ListNode* head)
{
	vector<ListNode*> vec {};

	while (head)
	{
		vec.push_back(head);
		head = head->next;
	}

	return vec[vec.size() / 2];
}
