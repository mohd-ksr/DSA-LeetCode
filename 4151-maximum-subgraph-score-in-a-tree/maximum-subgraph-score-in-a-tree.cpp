class Solution {
private:
    vector<vector<int>>adj;
    vector<int>down,ans;
    int dfs(int node, int p, vector<int>&values){
        int score = values[node];
        for(auto nei:adj[node]){
            if(nei==p)continue;
            score += max(0, dfs(nei, node, values));
            
        }
        return down[node] = score;
    }
    void reRooting(int node, int p, vector<int>&values){
        if(p!=-1){
            int up = ans[p] - max(0, down[node]);
            ans[node] = down[node] + max(0, up);
        }
        for(auto nei:adj[node]){
            if(nei==p)continue;
            reRooting(nei, node, values);
        }
    }
public:
    vector<int> maxSubgraphScore(int n, vector<vector<int>>& edges, vector<int>& good) {
        for(auto &v:good)(v=v==0?-1:v);
        adj.resize(n);
        for(auto edge:edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        down.resize(n);
        dfs(0, -1, good);
        ans.resize(n);
        ans[0] = down[0];
        reRooting(0, -1, good);
        return ans;
    }
};