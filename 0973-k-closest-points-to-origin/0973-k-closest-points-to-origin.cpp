class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
       // as map doesnt allow to store the values in vector taan we decided to go for the min heap approach 
       priority_queue< pair<int ,vector<int> > , vector<pair<int,vector<int>>> , greater<pair<int,vector<int>>>> pq;
       for(auto& it: points) {
           int dist = it[0]*it[0] + it[1]*it[1];
           pq.push({dist , it});
       }
       vector<vector<int>> ans;
       while(k--) {
            ans.push_back(pq.top().second);
            pq.pop();
       }
       return ans;
    }
};