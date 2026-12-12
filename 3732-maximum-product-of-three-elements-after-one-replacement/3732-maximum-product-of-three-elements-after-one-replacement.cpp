class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin() , nums.end());
        long long a = nums[0];
        long long b = nums[1];
        long long d = nums[n-1];
        long long c = nums[n-2];
        long long e = abs(a*b);
        long long f = abs(c*d);
        long long g = abs(a*d);
        if(e>=f && e>=g) {
            return 100000*e ;
        }
        else if(f>=e && f>=g) {
            return 100000*f;
        }
        else if(g>=e && g>=f) {
            return 100000*g;
        }
        return 0;
    }
};