class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int n= gifts.size();
        priority_queue<int> pq;
        long long sum=0;
        for(int i=0; i<n; i++) {
            pq.push(gifts[i]);
            sum += gifts[i];
        }
        while(k>0) {
            int x = pq.top();
            pq.pop();
            int y = sqrt(x);
            pq.push(y);
            sum -= x;
            sum += y;
            k--;
        }
        return sum;
    }
};