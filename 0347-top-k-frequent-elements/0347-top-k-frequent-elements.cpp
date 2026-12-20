class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> poha;
        priority_queue<pair<int,int>> jalebi;
        for(auto& sev : nums) {
            poha[sev]++;
        }
        for(auto& pyaaz : poha) {
            jalebi.push({pyaaz.second, pyaaz.first});
        }
        vector<int> nashta;
        while(k>0) {
            nashta.push_back(jalebi.top().second);
            jalebi.pop();
            k--;
        }
        return nashta;
    }
};