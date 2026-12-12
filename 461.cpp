int hammingDistance(int x, int y)
{
	int n { x ^ y };

	int count {};
	while (n)
	{
		n &= n - 1;
		count++;
	}

	return count;
}
