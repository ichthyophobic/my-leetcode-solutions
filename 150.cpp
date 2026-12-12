#include <vector>
#include <string>

using namespace std;

int evalRPN(vector<string>& tokens)
{
	vector<int> stack;

	int right;
	int left;
	for (const auto& token : tokens)
	{
		if (token == "+")
		{
			right = stack.back();
			stack.pop_back();

			left = stack.back();
			stack.pop_back();

			stack.push_back(left + right);
		}
		else if (token == "-")
		{
			right = stack.back();
			stack.pop_back();

			left = stack.back();
			stack.pop_back();

			stack.push_back(left - right);
		}
		else if (token == "*")
		{
			right = stack.back();
			stack.pop_back();

			left = stack.back();
			stack.pop_back();

			stack.push_back(left * right);
		}
		else if (token == "/")
		{
			right = stack.back();
			stack.pop_back();

			left = stack.back();
			stack.pop_back();

			stack.push_back(left / right);
		}
		else { stack.push_back(stoi(token)); }
	}

	return stack[0];
}
