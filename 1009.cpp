int bitwiseComplement(int n)
{
	int mask { 1 };
	while (mask < n)
		mask |= mask << 1;

	return n ^ mask;
}
