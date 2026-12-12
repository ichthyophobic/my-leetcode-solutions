struct ListNode {
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

int getDecimalValue(ListNode* head)
{
	int byte32 {};
	while (head)
	{
		byte32 = (byte32 << 1) | head->val;
		head = head->next;
	}
	return byte32;
}
