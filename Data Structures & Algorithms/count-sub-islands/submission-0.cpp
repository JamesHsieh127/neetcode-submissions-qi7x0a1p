class Solution {
public:
    const int DIRS[4][2]={{0,1},{1,0},{0,-1},{-1,0}};
    int ans=0;
    bool isSub=true;
    void dfs(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int x, int y){
        int m=grid1.size(), n=grid1[0].size();
        grid2[x][y]=0;
        if(grid1[x][y]==0) isSub=false;
        for(auto& [dx, dy]:DIRS){
            int X=x+dx, Y=y+dy;
            if(X<0||X>=m||
            Y<0||Y>=n||
            grid2[X][Y]!=1) continue;
            dfs(grid1, grid2, X, Y);
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m=grid1.size(), n=grid1[0].size();
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid2[i][j]==1){
                    this->isSub=true;
                    dfs(grid1, grid2, i, j);
                    if(isSub) ans++;
                }
            }
        }
        return ans;
    }
};