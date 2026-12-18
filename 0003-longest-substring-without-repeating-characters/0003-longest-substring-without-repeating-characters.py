class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        i=0;j=0
        maxi=0
        while(j<len(s)):
            if(len(set(s[i:j+1])) == j-i+1):
                maxi=max(maxi,j-i+1)
            else:
                i+=1
            j+=1
        return maxi