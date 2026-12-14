class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string> > mp;
        // approach is ....saari strings nu rearrange krke ..alphabetic order ch store krna ...taaki grouping asaan hove
        // map use krke ..sorted string nu map krange actual string of the strs 
        // and then bs pure map di...har key de corresponding j vi value hai...oho return kr daange 
        // like agr str value hai ..eamt, tema, tmea ,etma..oho saare key "aemt" de under a jaange
        for(auto& it : strs) {
            string key = it;
            sort(key.begin(), key.end());
            mp[key].push_back(it);
        }
        vector<vector<string>> ans;
        for(auto& x: mp) {
            ans.push_back(x.second);
        }
        return ans;
    }
};