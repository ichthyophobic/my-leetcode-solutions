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

ListNode* reverseList(ListNode* head)
{
	ListNode* previous { nullptr };

	ListNode* next;
	while (head->next)
	{
		next = head->next;
		head->next = previous;
		previous = head;
		head = next;
	}

	return previous;
}
