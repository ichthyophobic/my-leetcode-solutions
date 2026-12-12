struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int maxDepth(TreeNode* root)
{
	if (!root)
		return 0;

	int max_depth { 0 };
	auto dfs = [&max_depth](auto&& self, TreeNode* node, int depth) -> void
	{
		++depth;

		if (depth > max_depth)
			max_depth = depth;

		if (node->left)
			self(self, node->left, depth);

		if (node->right)
			self(self, node->right, depth);
	};

	dfs(dfs, root, 0);
	return max_depth;
}
