#include <format>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

string reformatDate(string date)
{
	static unordered_map<string, string> monthIndex { 
			{"Jan", "01"},
			{"Feb", "02"},
			{"Mar", "03"},
			{"Apr", "04"},
			{"May", "05"},
			{"Jun", "06"},
			{"Jul", "07"},
			{"Aug", "08"},
			{"Sep", "09"},
			{"Oct", "10"},
			{"Nov", "11"},
			{"Dec", "12"},
	};

	// Parsing
	string day {};
	string month {};
	string year {};

	for (const auto& c : date)
	{
		if (c == ' ')
		{
			if (day.empty())
				year.swap(day);

			if (month.empty())
				year.swap(month);
		}
		else year.push_back(c);
	}
	day.pop_back();
	day.pop_back();

	if (day.size() == 1)
		day.insert(day.begin(), '0');

	return format("{}-{}-{}", year, monthIndex[month], day);
}
