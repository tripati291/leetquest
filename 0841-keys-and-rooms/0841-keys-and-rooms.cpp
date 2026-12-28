class Solution {
public:
    void find(int x, vector<int>& visited, vector<vector<int>>& rooms) {
        visited[x] = 1;
        for(int i=0; i< rooms[x].size(); i++) {
            if(!visited[rooms[x][i]]) {
                find(rooms[x][i], visited, rooms);
            }
        }
        return;
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n= rooms.size();
        vector<int> visited(n,0); 
        find(0,visited, rooms);
        int ans=0;
        for(int i=0; i<n; i++) {
            ans += visited[i];
        }
        if(ans==n) {
            return true;
        }
        return false;
    }
};