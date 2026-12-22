class Solution {
public:
    int digitsum(int x) {
        int sum = 0;
        while(x > 0) {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }
    int maximumSum(vector<int>& nums) {
        unordered_map<int, pair<int,int>> mp;

        int ans = -1;
        for(auto &it : nums) {
            int x = digitsum(it);

            if(it > mp[x].first) {
                mp[x].second = mp[x].first;
                mp[x].first = it;
            }
            else if(it > mp[x].second) {
                mp[x].second = it;
            }

            if(mp[x].second != 0) {
                ans = max(ans, mp[x].first + mp[x].second);
            }
        }

        return ans;
    }
};