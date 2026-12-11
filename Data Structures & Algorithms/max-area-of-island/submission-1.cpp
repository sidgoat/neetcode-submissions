class Solution {
private:
    void dfs(int i, int j, vector<vector<bool>>& v, vector<vector<int>>& grid, int& cnt, int& ans){
        if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]==0 || v[i][j]==true){
            return;
        }
        v[i][j]=true;
        cnt++;
        ans=max(ans, cnt);
        dfs(i+1, j, v, grid, cnt, ans);
        dfs(i-1, j, v, grid, cnt, ans);
        dfs(i, j+1, v, grid, cnt, ans);
        dfs(i, j-1, v, grid, cnt, ans);
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans=0;
        int cnt=0;
        vector<vector<bool>> v(grid.size(), vector(grid[0].size(), false));
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j]==1 && !v[i][j]){
                    dfs(i, j, v, grid, cnt, ans);
                }
                cnt=0;
            }
        }
        return ans;
    }
};
