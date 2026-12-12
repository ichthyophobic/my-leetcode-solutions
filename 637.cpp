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

vector<double> averageOfLevels(TreeNode* root)
{
	auto average = [](vector<int>& vec) -> double
	{
		double sum {};

		for (const auto& n : vec)
			sum += n;

		return sum / vec.size();
	};

	vector<double> result {};

	vector<TreeNode*> queue { root };
	vector<TreeNode*> next_queue {};

	while (!queue.empty())
	{
		vector<int> vec;

		while (!queue.empty())
		{
			auto node { queue.back() };
			queue.pop_back();

			vec.push_back(node->val);

			if (node->left)
				next_queue.push_back(node->left);

			if (node->right)
				next_queue.push_back(node->right);
		}

		result.push_back(average(vec));

		queue.swap(next_queue);
	}

	return result;
}
