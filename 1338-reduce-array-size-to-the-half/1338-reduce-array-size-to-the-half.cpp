class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int n= arr.size();
        unordered_map<int, int> mp;
        priority_queue<pair<int,int>> pq;
        for(auto& it: arr) {
            mp[it]++;
        }
        for(auto& it : mp) {
            pq.push({it.second, it.first});
        }
        int sum =0;
        int ans=0;
        while(sum < (n+1)/2) {
            sum += pq.top().first;
            ans++;
            pq.pop();
        }
        return ans;
    }
};