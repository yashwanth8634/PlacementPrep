class Solution {
public:
    vector<int> findAnagrams(string s, string t) {
        unordered_map<char,int> mp;
    int k = t.size();
    for(int i=0;i<k;i++){
        mp[t[i]]++;
    }

    int i=0;
    int j=0;
    vector<int> ans;
    while(j<s.size()){
        mp[s[j]]--;
        j++;
        if(j-i == k){
            bool mapempty = all_of(mp.begin(), mp.end(), [](const auto& p) {
                return p.second == 0;
            });
            if(mapempty){
                ans.push_back(i);
            }
            mp[s[i]]++;
            i++;
        }
    }

    return ans;



    }
};