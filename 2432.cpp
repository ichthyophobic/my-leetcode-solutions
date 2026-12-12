#include <vector>

using namespace std;

int hardestWorker(int n, vector<vector<int>>& logs)
{
	int longest_time { -1 };

	int last_time {};
	int time;
	int id;
	for (const auto& log : logs)
	{
		time = log[1] - last_time;
		last_time = log[1];

		if (time > longest_time)
		{
			longest_time = time;
			id = log[0];
		}
		else if (time == longest_time && id > log[0])
			id = log[0];
	}

	return id;
}
