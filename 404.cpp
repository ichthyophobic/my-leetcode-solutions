struct TreeNode
{
	int val;
	TreeNode* left;
	TreeNode* right;

	TreeNode()
		: val(0)
		, left(nullptr)
		, right(nullptr)
	{}

	TreeNode(int x)
		: val(x)
		, left(nullptr)
		, right(nullptr)
	{}

	TreeNode(int x, TreeNode* left, TreeNode* right)
		: val(x)
		, left(left)
		, right(right)
	{}
};

int sumOfLeftLeaves(TreeNode* root)
{
	if (!root)
		return 0;

	if (!root->right && !root->left)
		return 0;

	int sum {};
	auto dfs = [&sum](auto&& self, TreeNode* node, bool is_left) -> void
	{
		if (is_left && !node->left && !node->right)
		{
			sum += node->val;
			return;
		}

		if (node->left)
			self(self, node->left, true);

		if (node->right)
			self(self, node->right, false);
	};

	if (root->left)
		dfs(dfs, root->left, true);
	if (root->right)
		dfs(dfs, root->right, false);

	return sum;
}
