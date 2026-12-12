struct ListNode
{
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* mergeNodes(ListNode* head)
{
	int temp {};
	ListNode* merge_head = new ListNode;
	auto merge = merge_head;
	decltype(merge) previous;

	head = head->next;
	while (head)
	{
		if (head->val == 0)
		{
			merge->val = temp;
			merge->next = new ListNode;
			previous = merge;
			merge = merge->next;
			temp = 0;
		}
		else
		{
			temp += head->val;
		}

		head = head->next;
	}
	previous->next = nullptr;

	return merge_head;
}
