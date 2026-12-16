// class Solution {
// public:
//     void dfs(vector<vector<int>> &rooms,vector<bool> &visited,int start){
//         visited[start]=true;
//         for(int i=0; i<rooms.size(); i++){
//             for(int neighbours : rooms[i]){
//                 if(!visited[neighbours]){
//                      dfs(rooms,visited,neighbours);
//                 }
               
//             }
//         }
//         return ;
//     }


//     bool canVisitAllRooms(vector<vector<int>>& rooms) {
//         if(room.empty()){
//             return false;
//         }

//         int v=rooms.size();
//         vector<bool> visited(v,false);
//         dfs(rooms,visited,0);
//     }
// };



class Solution {
public:
    void dfs(vector<vector<int>> &rooms, vector<bool> &visited, int start) {
        visited[start] = true;

        for (int neighbours : rooms[start]) {
            if (!visited[neighbours]) {
                dfs(rooms, visited, neighbours);
            }
        }

        return;
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        if (rooms.empty()) {
            return false;
        }

        int v = rooms.size();
        vector<bool> check(v,true);
        vector<bool> visited(v, false);

        dfs(rooms, visited, 0);

        if(check==visited){
            return true;
        }
        return false;


    }
};