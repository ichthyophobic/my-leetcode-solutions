#include <vector>

using namespace std;

vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)
{
    if (image[sr][sc] == color)
        return image;

    auto rows { image.size() };
    auto cols { image[0].size() };

    auto paint = [&](auto&& self, int x, int y, int target) -> void
    {
        if (x < 0 || x >= rows || y < 0 || y >= cols)
            return;

        if (image[x][y] != target)
            return;

        image[x][y] = color;

        self(self, x + 1, y, target);
        self(self, x - 1, y, target);
        self(self, x, y + 1, target);
        self(self, x, y - 1, target);
    };

    paint(paint, sr, sc, image[sr][sc]);

    return image;
}
