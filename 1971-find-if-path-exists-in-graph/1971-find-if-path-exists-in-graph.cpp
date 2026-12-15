class Solution {
public:

    bool dfs(vector<list<int>>& graph,
             vector<bool>& visited,
             int source,
             int destination) {

        if(source == destination) {
            return true;
        }

        visited[source] = true;

        for(int neighbour : graph[source]) {

            if(!visited[neighbour]) {

                if(dfs(graph, visited, neighbour, destination)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,
                   int source, int destination) {

        vector<list<int>> graph(n);

        for(auto edge : edges) {

            int u = edge[0];
            int v = edge[1];

            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        vector<bool> visited(n, false);

        return dfs(graph, visited, source, destination);
    }
};