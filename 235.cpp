#include <algorithm>
#include <vector>

using namespace std;

struct TreeNode
{
	int val;
	TreeNode *left;
	TreeNode *right;

	TreeNode(int x)
		: val(x), left(nullptr), right(nullptr)
	{}
};

vector<TreeNode*> find_path(TreeNode* root, TreeNode* target)
{
	vector<TreeNode*> path;
	while (root != target)
	{
		path.push_back(root);
		if (target->val > root->val)
			root = root->right;
		else
			root = root->left;
	}

	path.push_back(target);
	return path;
}

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
{
	auto path_to_p { find_path(root, p) };
	auto path_to_q { find_path(root, q) };

	TreeNode* ancestor {};
	for (int i {}; i < min(path_to_p.size(), path_to_q.size()); ++i)
	{
		if (path_to_p[i] == path_to_q[i])
			ancestor = path_to_q[i];
		else
			break;
	}

	return ancestor;
}
