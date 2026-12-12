#include <cstddef>
#include <vector>

using namespace std;

struct Node
{
	int val;
	Node* left;
	Node* right;
	Node* next;

	Node() : val(0), left(NULL), right(NULL), next(NULL) {}

	Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

	Node(int _val, Node* _left, Node* _right, Node* _next)
		: val(_val), left(_left), right(_right), next(_next) {}
};

Node* connect(Node* root)
{
	if (!root)
		return root;

	vector<Node*> queue { root };
	vector<Node*> next_queue;

	while (true)
	{
		for (int i {}; i < queue.size() - 1; ++i)
			queue[i]->next = queue[i + 1];
		queue.back()->next = nullptr;

		if (!queue.back()->left)
			break;

		for (const auto& node : queue)
		{
			next_queue.push_back(node->left);
			next_queue.push_back(node->right);
		}

		queue = next_queue;
		next_queue.clear();
	}

	return root;
}
