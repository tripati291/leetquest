class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        unordered_map<long long,long long> mp;
        priority_queue<pair<long long, long long>> pq;
        for(auto& it: roads) {
            mp[it[0]]++;
            mp[it[1]]++;
        }
        for(auto& i : mp) {
            pq.push({i.second, i.first});
        }
        long long ans =0;
        while(!pq.empty()) {
            ans += pq.top().first * n;
            pq.pop();
            n--;
        }
        return ans;
    }
};