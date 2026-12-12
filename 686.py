def repeatedStringMatch(self, a: str, b: str) -> int:

    starting = ''
    count = 0

    while len(starting) <= len(b) + len(a):
        if b in starting:
            return count
        count += 1
        starting += a

    return count if b in starting else -1
