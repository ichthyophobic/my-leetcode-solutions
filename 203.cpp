struct ListNode
{
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* removeElements(ListNode* head, int val)
{
	if (!head)
		return head;

	while (head && head->val == val)
		head = head->next;

	if (!head)
		return head;

	auto trailing = head;
	auto walking = trailing->next;
	while (walking)
	{
		if (walking->val != val)
		{
			trailing->next = walking;
			trailing = trailing->next;
		}
		walking = walking->next;
	}
	trailing->next = nullptr;

	return head;
}
