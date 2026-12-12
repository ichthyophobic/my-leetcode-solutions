#include <algorithm>
#include <vector>

using namespace std;

struct TreeNode
{
	int val;
	TreeNode* left;
	TreeNode* right;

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

int countDominantNodes(TreeNode* root)
{
	int count {};

	auto domi = [&](auto&& self, TreeNode* node) -> int
	{
		if (!node) return 0;

		int greatest {};

		if (node->left)
			greatest = max(greatest, self(self, node->left));

		if (node->right)
			greatest = max(greatest, self(self, node->right));

		if (greatest <= node->val)
			count++;

		return max(node->val, greatest);
	};

	domi(domi, root);

	return count;
}
