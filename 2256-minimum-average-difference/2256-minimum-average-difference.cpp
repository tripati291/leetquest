class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        if(n==1) return 0;
        long long sum=0;
        vector<pair<int,int>> temp;
        for(int i=0; i<n; i++) {
            sum += nums[i];
        }
        long long add=0;
        for(int i=0; i<n; i++) {
            add = add + nums[i];
            long long  a = add / (i+1);
            sum = sum - nums[i];
            long long b = (i == n-1) ? 0 : sum/(n-i-1);
            long long c = abs(a-b);
            temp.push_back({c,i});
        }
        sort(temp.begin(), temp.end());
        return temp[0].second;
    }
};