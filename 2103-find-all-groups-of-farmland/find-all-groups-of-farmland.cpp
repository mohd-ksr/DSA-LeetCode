class Solution {
private:
    int r,c;
    pair<int, int>bfs(int i, int j, vector<vector<int>>& land){
        int r2 = i;
        int c2 = j;
        int dx[] = {0, 1};
        int dy[] = {1, 0};
        queue<pair<int, int>>q;
        q.push({i, j});
        land[i][j]=0;
        while(!q.empty()){
            auto [x, y] = q.front();
            q.pop();
            for(int k=0; k<2; k++){
                int nx = x + dx[k];
                int ny = y + dy[k];
                if(nx<r && ny<c && land[nx][ny]==1){
                    land[nx][ny]=0;
                    q.push({nx, ny});
                    r2 = max(r2, nx);
                    c2 = max(c2, ny);
                }
            }
        }
        return {r2, c2};
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        r = land.size();
        c = land[0].size();
        vector<vector<int>>ans;
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                if(land[i][j]==1){
                    int r1 = i;
                    int c1 = j;
                    auto [r2, c2] = bfs(i, j, land);
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        return ans;
    }
};