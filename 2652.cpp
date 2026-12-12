#include <unordered_set>

using namespace std;

int sumOfMultiples(int n)
{
	unordered_set<int> st;
	for (int i { 3 }; i <= n; i += 3)
		st.insert(i);
	for (int i { 5 }; i <= n; i += 5)
		st.insert(i);
	for (int i { 7 }; i <= n; i += 7)
		st.insert(i);

	int sum {};
	for (const auto& number : st)
		sum += number;

	return sum;
}
