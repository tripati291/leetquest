class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> visited(n,0);
        unordered_map<int, vector<int>> mp;
        for(auto& it: edges) {
            mp[it[0]].push_back(it[1]);
        }
        for(int i=0; i<n; i++) {
            for(int j=0; j< mp[i].size(); j++) {
                visited[mp[i][j]] = 1;
            }
        }
        vector<int> ans;
        for(int i=0; i<n; i++) {
            if(visited[i]==0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};