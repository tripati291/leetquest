class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        vector<int> ans;
        for(auto& it: bulbs) {
            mp[it]++;
        }
        for(auto& i : mp) {
            if(i.second % 2 == 1) {
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};