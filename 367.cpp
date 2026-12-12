bool isPerfectSquare(int num)
{
	long long i { 1 };
	while (i * i <= num)
		++i;

	if ((i - 1) * (i - 1) == num)
		return true;
	return false;
}
