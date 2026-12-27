/*class Solution {
public:
void dfs(int x,int y,int n,int m,vector<vector<char>>&grid,vector<vector<int>>&vis){
    vis[x][y]=1;
    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};
    for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(nx>=0&&nx<n&&ny>=0&&ny<m&&grid[nx][ny]=='1'&&!vis[nx][ny]){
            dfs(nx,ny,n,m,grid,vis);
        }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&grid[i][j]=='1'){
                    dfs(i,j,n,m,grid,vis);
                    count++;
                }
            }
        }
        return count;
    }
};*/