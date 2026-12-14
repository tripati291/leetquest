class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n= piles.size();
        sort(piles.begin(), piles.end());
        int low = 1;
        int high = piles[n-1];
        int mini = INT_MAX  ;
        while(high >= low) {
            int mid = low + (high-low)/2;
            long long cnt =0;
            for(int i=0; i<n; i++) {
                cnt += ((long long)piles[i] + mid - 1)/ mid;
            }
            if(cnt > h) {
                low = mid+1;
            }
            else {
                high = mid-1;
            }
            if(cnt <= h) {
                mini = min(mini , mid);
            }
        }
        return mini;
    }
};