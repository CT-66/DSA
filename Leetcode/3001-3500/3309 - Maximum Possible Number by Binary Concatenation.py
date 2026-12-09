class Solution:
    def maxGoodNumber(self, nums: List[int]) -> int:
        s = []
        for i in nums:
            s.append(format(i, "b"))
        # print(s)

        r1 = s[0] + s[1] + s[2]
        r2 = s[0] + s[2] + s[1]
        r3 = s[1] + s[0] + s[2]
        r4 = s[1] + s[2] + s[0]
        r5 = s[2] + s[0] + s[1]
        r6 = s[2] + s[1] + s[0]

        return max(
            int(r1, 2), int(r2, 2), int(r3, 2), int(r4, 2), int(r5, 2), int(r6, 2)
        )
