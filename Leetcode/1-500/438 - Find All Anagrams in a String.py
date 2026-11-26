class Solution:
    def findAnagrams(self, s: str, p: str) -> list[int]:

        start = 0
        stop = len(p)

        res = []

        pp = sorted(p)
        # for i in range(len(s)):
        for i in range(len(s) - len(p) + 1):  # ignore invalid indices
            # if sorted(s[start:stop]) == sorted(p):
            if sorted(s[start:stop]) == pp:

                res.append(start)

            start += 1
            stop += 1

        return res
