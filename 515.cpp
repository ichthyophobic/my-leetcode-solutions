#include <climits>
#include <queue>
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

vector<int> largestValues(TreeNode* root)
{
	vector<int> result;

	if (!root)
		return {};

	queue<TreeNode*> qu;
	queue<TreeNode*> next_qu;
	qu.push(root);

	int largest;
	TreeNode* node;
	while (!qu.empty())
	{
		largest = INT_MIN;

		while (!qu.empty())
		{
			node = qu.front();
			qu.pop();

			if (node->val > largest)
				largest = node->val;

			if (node->right)
				next_qu.push(node->right);

			if (node->left)
				next_qu.push(node->left);
		}

		result.push_back(largest);
		qu.swap(next_qu);
	}

	return result;
}
