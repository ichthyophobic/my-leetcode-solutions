struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int rangeSumBST(TreeNode* root, int low, int high)
{
	if (!root)
		return 0;

	int total {};

	auto dfs = [&](auto&& self, TreeNode* node) -> void
	{
		if (node->val <= high && node->val >= low)
			total += node->val;

		if (node->left)
			self(self, node->left);

		if (node->right)
			self(self, node->right);
	};

	dfs(dfs, root);
	return total;
}
