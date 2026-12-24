class Solution {
    void dfs(int n,auto &graph,auto &vis,int &mini){
        vis[n] = 1;

        for(auto &x : graph[n]){
            int node = x.first;
            int d = x.second;
            mini = min(mini,d);

            if(!vis[node]){
                dfs(node,graph,vis,mini);
            }
        }
    }
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> graph(n+1);

        for(auto &road : roads){
            int u = road[0];
            int v = road[1];
            int d = road[2];

            graph[u].push_back({v,d});
            graph[v].push_back({u,d});
        }

        int mini = INT_MAX;

        vector<int> vis(n+1);

        dfs(1,graph,vis,mini);

        return mini;
    }
};