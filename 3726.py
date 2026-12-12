class Solution:
    def removeZeros(self, n: int) -> int:

        to_str = str(n)

        result = ''
        for c in to_str:
            if c != '0':
                result += c

        return int(result)
