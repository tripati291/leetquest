class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int sum=0;
        for(vector<int> &row: grid) {
            sort(row.begin(), row.end(), greater<int>());
        }
        for(int i=0; i<n; i++) {
            int maxi =0;
            for(int j=0; j<m; j++) {
                maxi = max(maxi, grid[j][i]);
            }
            sum += maxi;
        }
        return sum;
    }
};