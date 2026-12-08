class Solution:
    def decryptMessage(self, s: str) -> str:
        res = ""
        ss = list(map(str, s.split()))
        print(ss)
        for word in ss:
            key = int(word.split("#")[1])
            # print(word)
            print(key)
            for w in word:
                if w != "#":
                    res += chr((ord(w) - ord("a") - key + 26) % 26 + ord("a"))
                elif w == "#":
                    if len(ss) != 1:
                        res += " "
                    break

        # if res[-1]==" ":
        # res-=" "
        res = res.strip()
        return res
