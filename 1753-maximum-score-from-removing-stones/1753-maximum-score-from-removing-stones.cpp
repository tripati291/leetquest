class Solution {
public:
    int maximumScore(int a, int b, int c) {
        priority_queue<int> pq;
        if(a > 0) pq.push(a);
        if(b > 0) pq.push(b);
        if(c > 0) pq.push(c);
        int ans =0;
        while(!pq.empty()) {
            if(pq.size()==1) {
                return ans;
            }
            int x= pq.top();
            pq.pop();
            int y= pq.top();
            pq.pop();
            ans++;
            if(x>=2) pq.push(x-1);
            if(y>=2) pq.push(y-1);
        }
        return ans;
    }
};