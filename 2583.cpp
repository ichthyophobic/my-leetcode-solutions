#include <iterator>
#include <set>
#include <vector>

using namespace std;

struct TreeNode
{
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

long long kthLargestLevelSum(TreeNode* root, int k)
{
	vector<TreeNode*> queue { root };
	vector<TreeNode*> next_queue;
	multiset<long long> st;

	long long total;
	while (!queue.empty())
	{
		total = 0;

		for (const auto& node : queue)
		{
			total += node->val;
			if (node->left)
				next_queue.push_back(node->left);
			if (node->right)
				next_queue.push_back(node->right);
		}

		st.insert(total);

		queue = next_queue;
		next_queue.clear();
	}

	if (k > st.size())
		return -1;

	auto it { st.rbegin() };
	advance(it, k - 1);

	return *it;
}
