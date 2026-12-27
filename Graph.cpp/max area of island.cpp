/*class Solution {
public:
void dfs(int x,int y,int n,int m,int &count,vector<vector<int>>&grid,vector<vector<int>>&vis){
    vis[x][y] = 1;
    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};
    for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(nx>=0&&nx<n&&ny>=0&&ny<m&&vis[nx][ny]==0&&grid[nx][ny]==1){
            count++;
            dfs(nx,ny,n,m,count,grid,vis);
        }
    }
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=1;
        int ans=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&grid[i][j]==1){
                    dfs(i,j,n,m,count,grid,vis);
                    ans=max(ans,count);
                    count=1;
                }
            }
        }
        return ans;
    }
};*/