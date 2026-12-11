class Solution {
    int inf=2147483647;
    void bfs(queue<pair<int, int>>& q, vector<vector<int>>& grid, int cnt){
    while(!q.empty()){
        int s=q.size();
        for(int k=0; k<s; k++){
            auto[i, j]= q.front();
            q.pop();
            if(i+1>=0 && j>=0 && i+1<grid.size() && j<grid[0].size() && grid[i+1][j]==inf){
                grid[i+1][j]=cnt+1;
                q.push({i+1,j});
            }
            if(i-1>=0 && j>=0 && i-1<grid.size() && j<grid[0].size() && grid[i-1][j]==inf){
                grid[i-1][j]=cnt+1;
                q.push({i-1,j});
            }
            if(i>=0 && j+1>=0 && i<grid.size() && j+1<grid[0].size() && grid[i][j+1]==inf){
                grid[i][j+1]=cnt+1;
                q.push({i,j+1});
            }
            if(i>=0 && j-1>=0 && i<grid.size() && j-1<grid[0].size() && grid[i][j-1]==inf){
                grid[i][j-1]=cnt+1;
                q.push({i,j-1});
            }
        }
        cnt++;
    }
}
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        bfs(q, grid, 0);
    }
};
