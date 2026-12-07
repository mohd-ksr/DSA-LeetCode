class Solution {
private:
    int n;
    vector<vector<int>>adj;
    vector<int>ans;
    vector<int>count;
    long long root_result = 0;
    int dfs_first(int node, int parent, int current_depth){
        int cnt = 1;
        root_result += current_depth;
        for(auto nei:adj[node]){
            if(nei!=parent)cnt += dfs_first(nei, node, current_depth+1);
        }
        return count[node] = cnt;
    }
    void dfs_second(int node, int parent){
        ans[node] = ans[parent] - count[node] + (n-count[node]);
        for(auto nei:adj[node]){
            if(nei!=parent)dfs_second(nei, node);
        }
    }
public:
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        this->n = n;
        adj.resize(n);
        for(auto edge:edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        count.resize(n);
        dfs_first(0, -1, 0);
        ans.resize(n);
        ans[0] = root_result;
        for(int child:adj[0]){
            dfs_second(child, 0);
        }
        return ans;
    }
};