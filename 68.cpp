#include <queue>
#include <vector>
#include <string>

using namespace std;

vector<string> fullJustify(vector<string>& words, int maxWidth)
{
	queue<string> q;
	vector<string> result;
	int size {};
	int min_space {};

	for (const auto& w : words)
	{
		if (size + w.size() + min_space <= maxWidth)
		{
			size += w.size();
			min_space++;
			q.push(w);
		}
		else
		{
			if (q.size() == 1)
			{
				string s { q.front() };
				q.pop();
				result.push_back(s + string(maxWidth - size, ' '));
			}
			else
			{
				int spaces { maxWidth - size };
				int gaps = q.size() - 1;

				string s {};
				for (int i {}; i < gaps; ++i)
				{
					s.append(q.front());
					q.pop();

					if (spaces % gaps)
					{
						s.append(string(spaces/gaps + 1, ' '));
						spaces--;
					}
					else
					{
						s.append(string(spaces / gaps, ' '));
					}
				}

				s.append(q.front());
				q.pop();

				result.push_back(s);
			}

			size = w.size();
			min_space = 1;
			q.push(w);
		}
	}

	int count = q.size();

	string s;
	for (int i = 0; i < count; ++i)
	{
		s.append(q.front());
		q.pop();

		if (i < count - 1)
			s.push_back(' ');
	}

	s.append(string(maxWidth - s.size(), ' '));
	result.push_back(s);

	return result;
}
