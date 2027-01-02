class Solution {
    pair<int,int> dfs(int node,auto &graph,auto &vis,auto &degree){
        vis[node] = 1;

        int n = 1;
        int deg = degree[node];

        for(int x : graph[node]){
            if(!vis[x]){
                auto p = dfs(x,graph,vis,degree);
                n += p.first;
                deg += p.second;
            }
        }

        return {n,deg};
    }
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);

        vector<int> degree(n);

        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];

            degree[u]++;
            degree[v]++;

            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        vector<bool> vis(n);

        int cnt = 0;

        for(int i=0; i<n; i++){
            if(!vis[i]){
                pair<int,int> p = dfs(i,graph,vis,degree);

                int a = p.first;
                int b = p.second;

                if(b/2 == a*(a-1)/2) cnt++;
            }
        }

        return cnt;
    }
};