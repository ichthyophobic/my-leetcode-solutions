struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

bool isSameTree(TreeNode* p, TreeNode* q)
{
	bool same { true };

	auto dfs = [&](auto&& self, TreeNode* p, TreeNode* q) -> void
	{
		if (!p && !q)
			return;

		if (!p || !q)
		{
			same = false;
			return;
		}

		if (p->val != q->val)
		{
			same = false;
			return;
		}

		if (p && q)
		{
			self(self, p->left, q->left);
			self(self, p->right, q->right);
		}
	};

	dfs(dfs, p, q);
	return same;
}
