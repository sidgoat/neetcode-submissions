class Solution {
private:
    void dfs(int i, int j, vector<vector<bool>>& v, vector<vector<char>>& grid){
        if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]=='0' || v[i][j]==true){
            return;
        }
        if(!v[i][j]){
            v[i][j]=true;
        }
        dfs(i+1, j, v, grid);
        dfs(i, j+1, v, grid);
        dfs(i-1, j, v, grid);
        dfs(i, j-1, v, grid);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        vector<vector<bool>>v (grid.size(), vector<bool>(grid[0].size(), false));
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(!v[i][j] && grid[i][j]=='1'){
                    dfs(i,j,v,grid);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
