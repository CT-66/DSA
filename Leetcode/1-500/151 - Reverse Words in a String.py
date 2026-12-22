class Solution:
    def reverseWords(self, s: str) -> str:
        s=s.strip()
        res=[]
        for w in s.split():
            res.append(w)
        x=""
        for i in range(len(res)-1, -1, -1):
            x+=res[i]
            x+=" "
        return x.strip()
