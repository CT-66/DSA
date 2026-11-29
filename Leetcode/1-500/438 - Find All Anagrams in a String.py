# generic sliding window (brute force)
"""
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

"""


# sliding window with frequency array (optimal)
class Solution:
    def findAnagrams(self, s: str, p: str) -> list[int]:
        freq = [0] * 26
        window = [0] * 26
        res = []

        pp = len(p)

        for _ in p:
            freq[ord(_) - ord("a")] += 1

        for i in range(len(s)):
            window[ord(s[i]) - ord("a")] += 1
            if i >= pp:
                window[ord(s[i - pp]) - ord("a")] -= 1

            if window == freq:
                res.append(i - pp + 1)

        return res
