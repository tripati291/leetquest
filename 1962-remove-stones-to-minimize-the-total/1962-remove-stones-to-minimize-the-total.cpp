class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        int n= piles.size();
        priority_queue<int> pq;
        int sum =0;
        for(auto& it:piles) {
            pq.push(it);
            sum += it;
        }
        while(k>0) {
            int x = pq.top();
            int y = (x+1)/2;
            pq.pop();
            pq.push(y);
            sum -= x;
            sum += y;
            k--;
        }
        return sum;
    }
};