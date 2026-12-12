#include <algorithm>
#include <vector>

using namespace std;

bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild)
{
	vector<bool> has_parent(n, false);
	for (int i {}; i < n; ++i)
	{
		if (leftChild[i] != -1)
		{
			if (has_parent[leftChild[i]])
				return false;

			has_parent[leftChild[i]] = true;
		}

		if (rightChild[i] != -1)
		{
			if (has_parent[rightChild[i]])
				return false;

			has_parent[rightChild[i]] = true;
		}
	}

	int root_found { -1 };
	for (int i {}; i < n; ++i)
		if (!has_parent[i])
		{
			if (root_found != -1)
				return false;
			else
				root_found = i;
		}

	if (root_found == -1)
		return false;

	vector<int> queue { root_found };
	vector<int> next_queue;

	auto& visited = has_parent;
	fill(visited.begin(), visited.end(), false);
	visited[root_found] = true;

	int count {};
	for (int i {}; i < queue.size(); ++i)
	{
		int node = queue[i];
		++count;

		int children[] = { leftChild[node], rightChild[node] };

		for (int child : children)
		{
			if (child == -1)
				continue;

			if (visited[child])
				return false;

			visited[child] = true;
			queue.push_back(child);
		}
	}

	return count == n;
}
