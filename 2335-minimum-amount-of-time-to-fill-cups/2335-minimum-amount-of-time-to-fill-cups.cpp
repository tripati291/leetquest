class Solution {
public:
    int fillCups(vector<int>& amount) {
        
        priority_queue<int> pq;
        for(int i=0; i< amount.size(); i++) {
            if(amount[i]>0) {
                pq.push(amount[i]);
            }
        }
        int ans=0;
        while(!pq.empty()) {
            if(pq.size()==1) {
                ans += pq.top();
                break;
            }
            else {
                int x= pq.top();
                pq.pop();
                int y= pq.top();
                pq.pop();
                ans++;
                if(x>1) { pq.push(x-1); }
                if(y>1) { pq.push(y-1); }
            }
        }
        return ans;
    }
};