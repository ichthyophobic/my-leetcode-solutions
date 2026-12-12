int countNumbersWithUniqueDigits(int n)
{
	auto P = [](int digits) -> int
	{
		int result { 9 };

		for (int i {}; i < digits - 1; ++i)
			result *= 10 - 1 - i;

		return result;
	};

	int total {};
	for (int i { 1 }; i <= n; ++i)
		total += P(i);

	return total;
}
