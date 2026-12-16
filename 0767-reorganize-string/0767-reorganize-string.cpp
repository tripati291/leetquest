class Solution {
public:
    string reorganizeString(string s) {
        int n= s.size();
        vector<int> freq(26,0);
        for(int i=0; i<n; i++) {
            freq[s[i] - 'a']++;
        }
        priority_queue<pair<int,char>> pq;
        int maxi =0;
        for(int i=0; i<26; i++) {
            maxi= max(maxi, freq[i]);
            if(freq[i]>0) {
                pq.push({freq[i], 'a' + i});
            }
        }
        if(maxi > (n+1)/2) {
            return "";
        }
        string ans = "";
        while(pq.size() >=2) {
            auto first = pq.top();
            pq.pop();
            auto second = pq.top();
            pq.pop();
            ans += first.second;
            ans+= second.second;
            first.first--;
            second.first--;
            if(first.first >0) {
                pq.push(first);
            }
            if(second.first >0) {
                pq.push(second);
            }
        }
        if(!pq.empty()) {
            ans += pq.top().second;
        }
        return ans;
    }
};