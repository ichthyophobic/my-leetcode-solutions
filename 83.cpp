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

	ListNode(int x, ListNode* next)
		: val(x)
		, next(next)
	{}
};

ListNode* deleteDuplicates(ListNode* head)
{
	if (!head)
		return head;

	bool appeared[201] { false };
	appeared[head->val + 100] = true;

	ListNode* trailing = head;
	ListNode* walking = head->next;
	while (walking)
	{
		if (!appeared[walking->val + 100])
		{
			trailing->next = walking;
			trailing = walking;
			appeared[walking->val + 100] = true;
		}

		walking = walking->next;
	}
	trailing->next = nullptr;

	return head;
}
