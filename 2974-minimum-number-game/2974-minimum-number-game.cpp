class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        int n= nums.size();
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int i=0; i<n; i++) {
            pq.push(nums[i]);
        }
        vector<int> arr;
        while(arr.size()<n) {
            int x = pq.top();
            pq.pop();
            int y = pq.top();
            pq.pop();
            arr.push_back(y);
            arr.push_back(x);
        }
        return arr;
    }
};