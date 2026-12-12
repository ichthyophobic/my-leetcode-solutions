int addDigits(int num)
{
	auto add_up = [](int n)
	{
		int sum {};
		while (n)
		{
			sum += n % 10;
			n /= 10;
		}
		return sum;
	};

	while (num > 9)
	{
		num = add_up(num);
	}

	return num;
}
