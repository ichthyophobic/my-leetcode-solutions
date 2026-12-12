#include <array>
#include <vector>

using namespace std;

struct Data
{
    int x;
    int y;
    int obs;

    Data(int x, int y, int obs)
        : x(x)
        , y(y)
        , obs(obs)
    {}
};

constexpr array<array<int, 2>, 4> ways
{{
    {{ 1, 0 }},
    {{-1, 0 }},
    {{ 0, 1 }},
    {{ 0,-1 }}
}};

int shortestPath(vector<vector<int>>& grid, int k)
{
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> visited(m, vector<int>(n, -1));

    vector<Data> queue { {0, 0, k} };
    vector<Data> next_queue;

    visited[0][0] = k;

    int steps = 0;

    while (!queue.empty())
    {
        while (!queue.empty())
        {
            auto node = queue.back();
            queue.pop_back();

            if (node.x == m - 1 && node.y == n - 1)
                return steps;

            for (const auto& direction : ways)
            {
                int x = node.x + direction[0];
                int y = node.y + direction[1];

                if (x < 0 || x >= m || y < 0 || y >= n)
                    continue;

                int obs = node.obs - grid[x][y];

                if (obs < 0)
                    continue;

                if (visited[x][y] >= obs)
                    continue;

                visited[x][y] = obs;

                next_queue.emplace_back(x, y, obs);
            }
        }

        queue.swap(next_queue);
        next_queue.clear();

        ++steps;
    }

    return -1;
}
