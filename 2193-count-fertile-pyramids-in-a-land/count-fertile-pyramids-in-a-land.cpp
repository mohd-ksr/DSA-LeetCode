class Solution {
private:
    int countInversePyramid(vector<vector<int>>grid){
        int res = 0;
        int r = grid.size();
        int c = grid[0].size();
        for(int i=1; i<r; i++){
            for(int j=1; j<c-1; j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) + 1;
                    res += grid[i][j] - 1;
                }
            }
        }
        return res;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int res = 0;
        res = countInversePyramid(grid);
        reverse(begin(grid), end(grid));
        res += countInversePyramid(grid);
        return res;
    }
};