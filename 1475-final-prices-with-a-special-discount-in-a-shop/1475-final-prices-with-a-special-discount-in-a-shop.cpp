class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n= prices.size();
        
        vector<int> ans;
        for(int i=0; i<n; i++) {
            for(int j=i+1; j<n; j++) {
                if(prices[j] <= prices[i]) {
                    int x = prices[i]-prices[j];
                    ans.push_back(x);
                    break;
                }
                else if(j==n-1) {
                    ans.push_back(prices[i]);
                }
            }
        }
        ans.push_back(prices[n-1]);
        return ans;
    }
};