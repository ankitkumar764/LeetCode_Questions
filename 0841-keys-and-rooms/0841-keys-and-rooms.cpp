class Solution {
public:

    void dfs(vector<vector<int>>& rooms,int start,vector<bool> &visited){
        visited[start]=true;
        
        for(int neighbour : rooms[start]){
            if(!visited[neighbour]){
                dfs(rooms,neighbour,visited);
            }
        }
        // return;
    }





    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        if(rooms.empty()){
            return false;
        }
        int v=rooms.size();
        vector <bool> checkpoint(v,true);
        vector <bool> visited(v,false);
        dfs(rooms,0,visited);
        if(checkpoint==visited){
            return true;
        }
        return false;
    }
};