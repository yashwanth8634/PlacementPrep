class Solution:
    def divisorSubstrings(self, num: int, k: int) -> int:
        s = str(num)
        i=0
        j=k
        cnt=0
        while(j<=len(s)):
            if int(s[i:j]) == 0:
                i+=1
                j+=1
                continue
            if(num % int(s[i:j]) == 0):
                cnt+=1
            j+=1
            i+=1
        return cnt