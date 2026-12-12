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

int sumRootToLeaf(TreeNode* root)
{
	int total {};
	auto dfs = [&total](auto&& self, TreeNode* node, int prev)
	{
		prev = (prev << 1) | node->val;

		if (!node->left && !node->right)
		{
			total += prev;
			return;
		}

		if (node->right)
			self(self, node->right, prev);

		if (node->left)
			self(self, node->left, prev);
	};

	dfs(dfs, root, 0);

	return total;
}
