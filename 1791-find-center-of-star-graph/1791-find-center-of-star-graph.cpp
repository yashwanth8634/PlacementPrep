class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                mp[edges[i][j]]++;
            }
        }

        int maxVal=-1,maxNode=-1;
        for(auto it:mp){
            if(it.second > maxVal){
                maxVal=it.second;
                maxNode=it.first;
            }
        }

        return maxNode;
    }
};