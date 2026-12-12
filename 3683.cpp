#include <vector>

using namespace std;

int earliestTime(vector<vector<int>>& tasks)
{
	int time { tasks[0][0] + tasks[0][1] };

	int task_time;
	for (int i { 1 }; i < tasks.size(); ++i)
	{
		task_time = tasks[i][0] + tasks[i][1];
		if (task_time < time)
			time = task_time;
	}

	return time;
}
