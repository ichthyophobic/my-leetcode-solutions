#include <vector>

using namespace std;

struct TreeNode {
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

	TreeNode(int x, TreeNode *left, TreeNode *right)
		: val(x)
		, left(left)
		, right(right)
	{}
};

bool leafSimilar(TreeNode* root1, TreeNode* root2)
{
	vector<int> leaves1 {};
	vector<int> leaves2 {};

	auto dfs = [](auto&& self, TreeNode* node, vector<int>& leaves)
	{
		if (!node->left && !node->right)
		{
			leaves.push_back(node->val);
			return;
		}

		if (node->left)
			self(self, node->left, leaves);

		if (node->right)
			self(self, node->right, leaves);
	};

	dfs(dfs, root1, leaves1);
	dfs(dfs, root2, leaves2);

	if (leaves1.size() != leaves2.size())
		return false;

	for (auto i { 0uz }; i < leaves1.size(); ++i)
		if (leaves1[i] != leaves2[i])
			return false;

	return true;
}
