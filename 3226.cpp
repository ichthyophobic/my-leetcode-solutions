int minChanges(int n, int k)
{
	bool do_n;
	bool do_k;
	int count {};
	for (int i {}; i < 32; ++i)
	{
		do_n = (n >> i) & 1;
		do_k = (k >> i) & 1;

		if (do_n == do_k)
			continue;
		else if (do_n && !do_k)
			count++;
		else
			return -1;
	}

	return count;
}
