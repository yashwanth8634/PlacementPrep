class Solution:
    def totalFruit(self, l: list[int]) -> int:
        n=len(l)
        k=2
        dict={}
        i=0
        j=0
        maxi=-1
        while(j<n):
            if(l[j] not in dict):
                dict[l[j]]=0
            dict[l[j]]+=1
            if(len(dict)==2):
                maxi=max(maxi,j-i+1)
            elif(len(dict) > 2):
                dict[l[i]]-=1
                if(dict[l[i]]==0):
                    dict.pop(l[i])
                i+=1
            j+=1
        maxi=max(maxi,j-i)
        return maxi