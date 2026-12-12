#include <stack>
#include <vector>

using namespace std;

vector<int> dailyTemperatures(vector<int>& temperatures)
{
	vector<int> answer(temperatures.size(), 0);
	stack<int> st;

	for (int i {}; i < answer.size(); ++i)
	{
		while (!st.empty() &&
				temperatures[i] > temperatures[st.top()])
		{
			int prev { st.top() };
			st.pop();

			answer[prev] = i - prev;
		}

		st.push(i);
	}

	return answer;
}
