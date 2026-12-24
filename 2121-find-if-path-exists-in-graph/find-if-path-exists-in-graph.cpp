class Solution {
    bool dfs(int node,int &dis,auto& graph,auto &vis){
        if(node == dis){
            return true;
        }

        vis[node] = 1;

        for(int x : graph[node]){
            if(!vis[x] && dfs(x,dis,graph,vis)){
               return true;
            }
        }

        return false;
    }
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> graph(n);

        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];

            graph[u].push_back(v);
            graph[v].push_back(u); 
        }

        vector<int> visited(n);

        bool ans = dfs(source,destination,graph,visited);

        return ans; 
    }
};