class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int i=0;
        while(k>0) {
            pq.push(nums[i]);
            i++;
            k--;
        }
        for(int j=i; j<nums.size(); j++) {
            if(pq.top() < nums[j]) {
                pq.pop();
                pq.push(nums[j]);
            }
            else {
                continue;
            }
        }
        return pq.top();
    }
};