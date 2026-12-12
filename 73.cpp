#include <vector>
#include <unordered_set>

using namespace std;

void setZeroes(vector<vector<int>>& matrix)
{
	unordered_set<int> r;
	unordered_set<int> c;

	for (int i {}; i < matrix.size(); ++i)
		for (int j {}; j < matrix[0].size(); ++j)
			if (matrix[i][j] == 0)
			{
				r.insert(i);
				c.insert(j);
			}

	for (const auto& row : r)
		for (int i {}; i < matrix[row].size(); ++i)
			matrix[row][i] = 0;

	for (const auto& column : c)
		for (int i {}; i < matrix.size(); ++i)
			matrix[i][column] = 0;
}
