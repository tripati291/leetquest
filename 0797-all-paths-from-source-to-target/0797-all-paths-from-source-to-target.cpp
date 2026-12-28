class Solution {
public:
    void find(int st, int end, vector<vector<int>>& graph, vector<vector<int>>& ans, vector<int>& temp) {
        temp.push_back(st);
        if(st == end) {
            ans.push_back(temp);
            temp.pop_back();
            return;
        }
        for(int i=0; i< graph[st].size(); i++) {
            find(graph[st][i], end, graph, ans, temp);
        }
        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        unordered_map<int, vector<int>> mp;
        int n= graph.size();
        vector<vector<int>> ans;
        vector<int> temp;
        find(0, n-1, graph,ans,temp);
        return ans;
    }
};