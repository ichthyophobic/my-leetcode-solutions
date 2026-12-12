#include <algorithm>
#include <string>
#include <string_view>

using namespace std;

struct ListNode
{
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

string count(ListNode* l)
{
	string number {};
	while (l)
	{
		number.insert(number.begin(), l->val + '0');
		l = l->next;
	}
	return number;
}

void add_number(string& s1, string_view s2)
{
	auto index_diff = s1.size() - s2.size();
	for (int i = s2.size() - 1; i >= 0; --i)
	{
		s1[i + index_diff] += s2[i] - '0';
	}

	short carry {};
	short val;
	short remainder;
	for (int i = s1.size() - 1; i >= 0; --i)
	{
		s1[i] += carry;
		val = s1[i] - '0';
		if (val > 9)
		{
			remainder = val % 10;
			carry = val / 10;
			s1[i] = remainder + '0';
		}
		else carry = 0;
	}

	if (carry)
		s1.insert(s1.begin(), carry + '0');
}

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)
{
	auto l1digits = count(l1);
	auto l2digits = count(l2);
	auto& result = l1digits.size() > l2digits.size() ? l1digits : l2digits;
	auto& other = &result == &l1digits ? l2digits : l1digits;
	add_number(result, other);
	reverse(result.begin(),	result.end());

	ListNode* node = new ListNode(result[0] - '0');
	ListNode* trailing = node;
	ListNode* temp;
	for (int i { 1 }; i < result.size(); ++i)
	{
		temp = new ListNode(result[i] - '0');
		trailing->next = temp;
		trailing = temp;
	}
	trailing->next = nullptr;

	return node;
}
