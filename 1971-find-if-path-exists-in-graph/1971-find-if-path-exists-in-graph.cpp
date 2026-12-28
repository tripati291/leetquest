class Solution {
public:
    bool find(int source , int dest, vector<int>& visited, unordered_map<int, vector<int>>& mp) {
        if(source==dest) return true;
        visited[source]=1;
        int x= mp[source].size();
        for(int i=0; i<x; i++) {
            if(!visited[mp[source][i]]) {
                if(find(mp[source][i], dest, visited, mp)) {
                    return true;
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int, vector<int>> mp;
        for(auto &it: edges) {
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }
        vector<int> visited(n, 0);
        return find(source, destination, visited, mp);
    }
};
