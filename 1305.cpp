#include <algorithm>
#include <vector>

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

vector<int> getAllElements(TreeNode* root1, TreeNode* root2)
{
	vector<int> result {};
	auto dfs = [&](auto&& self, TreeNode* node) -> void
	{
		result.push_back(node->val);

		if (node->left)
			self(self, node->left);

		if (node->right)
			self(self, node->right);
	};

	if (root1)
		dfs(dfs, root1);
	if (root2)
		dfs(dfs, root2);

	sort(result.begin(), result.end());

	return result;
}
