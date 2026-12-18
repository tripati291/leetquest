class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int INF = 1e9;
        vector<vector<int>> dp(n+1, vector<int>(2, INF));
        dp[n][0]=0;
        dp[n][1]=0;
        for(int i=n-1; i>=0; i--) {
            for(int prevbuck=0; prevbuck<=1; prevbuck++) {
                if(hamsters[i]=='.') {
                    int take = 1+ dp[i+1][1];
                    int nottake = dp[i+1][0];
                    dp[i][prevbuck] = min(take, nottake); 
                }
                else {
                    if(prevbuck==1) {
                         dp[i][prevbuck] = dp[i+1][0];
                    }
                    else if(i+1<n && hamsters[i+1]=='.') {
                        if(dp[i+2][1] == INF) {
                            dp[i][prevbuck] = INF;
                        }
                        else {
                            dp[i][prevbuck] = 1 + dp[i+2][1];
                        }
                    }
                    else {
                        dp[i][prevbuck] = INF;
                    }
                }
            }
        }
        if(dp[0][0] >= INF) return -1;
        return dp[0][0];
    }
};