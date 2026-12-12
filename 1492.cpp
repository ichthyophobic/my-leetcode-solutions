int kthFactor(int n, int k)
{
	int kth {};
	for (int i { 1 }; i <= n; ++i)
	{
		if (n % i == 0)
		{
			kth++;
			if (kth == k)
				return i;
		}
	}

	return -1;
}
