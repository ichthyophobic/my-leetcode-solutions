struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int sumNumbers(TreeNode* root)
{
	auto dfs = [](auto&& self, TreeNode* node, int x) -> int
	{
		x *= 10;
		x += node->val;

		int total {};
		if (node->right)
			total += self(self, node->right, x);
		if (node->left)
			total += self(self, node->left, x);

		if (!node->right && !node->left)
			return x;
		else
			return total;
	};

	return dfs(dfs, root, 0);
}
