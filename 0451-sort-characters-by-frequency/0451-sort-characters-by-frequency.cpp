class Solution {
public:
    string frequencySort(string s) {
        priority_queue<pair<int,char>> pq;
        unordered_map<char,int> mp;
        for(auto& it: s) {
            mp[it]++;
        }
        for(auto& i : mp) {
            pq.push({i.second, i.first});
        }
        string ans = "";
        while(!pq.empty()) {
            int x= pq.top().first;
            while(x>0) {
                ans += pq.top().second;
                x--;
            }
            pq.pop();
        }
        return ans;

    }
};