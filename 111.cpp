#include <vector>

using namespace std;

struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;

	TreeNode()
		: val(0), left(nullptr), right(nullptr)
	{}

	TreeNode(int x)
		: val(x), left(nullptr), right(nullptr)
	{}

	TreeNode(int x, TreeNode *left, TreeNode *right)
		: val(x), left(left), right(right)
	{}
};

int minDepth(TreeNode* root)
{
	if (!root)
		return 0;

	int depth {};
	vector<TreeNode*> qu;
	vector<TreeNode*> next_qu;
	qu.push_back(root);

	while (true)
	{
		while (!qu.empty())
		{
			auto node { qu.back() };
			qu.pop_back();

			if (!node->left && !node->right)
				return depth + 1;
			if (node->right)
				next_qu.push_back(node->right);
			if (node->left)
				next_qu.push_back(node->left);
		}

		depth++;
		qu = next_qu;
		next_qu.clear();
	}
}
