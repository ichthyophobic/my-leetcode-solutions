#include <string>
#include <vector>

using namespace std;

string reverseWords(string s)
{
    vector<string> words {};

    string stack {};
    for (const auto& c : s)
    {
        if (c == ' ' && !stack.empty())
        {
            words.push_back(stack);
            stack.clear();
        }
        else if (c != ' ')
            stack.push_back(c);
    }

    if (!stack.empty())
        words.push_back(stack);

    string result {};
    while (!words.empty())
    {
        result.append(words.back());
        words.pop_back();

        if (!words.empty())
            result.push_back(' ');
    }

    return result;
}
