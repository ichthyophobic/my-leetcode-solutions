int reverseBits(int n)
{
	const short BITSIZE { 32 };

	int result {};

	int bit;
	for (int i { 1 }; i < BITSIZE; ++i)
	{
		bit = (n >> i) & 1;
		result <<= 1;
		result |= bit;
	}

	return result;
}
