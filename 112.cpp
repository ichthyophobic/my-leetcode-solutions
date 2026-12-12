struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

bool hasPathSum(TreeNode* root, int targetSum)
{
	if (!root)
		return false;

	auto dfs = [&targetSum](auto&& self, int value, TreeNode* next)
	{
		value += next->val;

		if (!next->right && !next->left)
		{
			return value == targetSum;
		}

		TreeNode* after[] { next->left, next->right };
		for (auto node : after)
			if (node && self(self, value, node))
				return true;

		return false;
	};

	return dfs(dfs, 0, root);
}
