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

vector<vector<int>> levelOrder(TreeNode* root)
{
	if (!root)
		return {};

	vector<vector<int>> result;

	vector<TreeNode*> queue { root };
	vector<TreeNode*> next_queue;

	while (!queue.empty())
	{
		vector<int> temp;

		for (const auto& node : queue)
		{
			if (node->left)
				next_queue.push_back(node->left);

			if (node->right)
				next_queue.push_back(node->right);

			temp.push_back(node->val);
		}

		result.push_back(temp);
		queue.clear();
		queue.swap(next_queue);
	}

	return result;
}
