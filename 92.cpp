#include <utility>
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


ListNode* reverseBetween(ListNode* head, int left, int right)
{
	vector<ListNode*> nodes;

	auto walking = head;
	while (walking)
	{
		nodes.push_back(walking);
		walking = walking->next;
	}

	while (left < right)
	{
		swap(nodes[left - 1]->val, nodes[right - 1]->val);
		left++;
		right--;
	}

	return head;
}
