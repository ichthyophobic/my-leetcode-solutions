#include <queue>

using namespace std;

struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int sumEvenGrandparent(TreeNode* root)
{
	if (!root)
		return 0;

	auto get_child = [](TreeNode* node) -> int
	{
		int total {};

		if (node->right)
		{
			if (node->right->right)
				total += node->right->right->val;

			if (node->right->left)
				total += node->right->left->val;
		}

		if (node->left)
		{
			if (node->left->left)
				total += node->left->left->val;

			if (node->left->right)
				total += node->left->right->val;
		}

		return total;
	};

	queue<TreeNode*> qu;
	queue<TreeNode*> next_qu;
	qu.push(root);

	int total {};
	TreeNode* node;
	while (!qu.empty())
	{
		while (!qu.empty())
		{
			node = qu.front();
			qu.pop();

			if (node->val % 2 == 0)
				total += get_child(node);

			if (node->right)
				next_qu.push(node->right);

			if (node->left)
				next_qu.push(node->left);
		}

		qu.swap(next_qu);
	}

	return total;
}
