int numberOfSteps(int num)
{
	int ways {};
	while (num)
	{
		if (num % 2 == 1)
			num--;
		else
			num /= 2;
		ways++;
	}

	return ways;
}
