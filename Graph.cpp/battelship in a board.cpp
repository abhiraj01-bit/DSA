/*class Solution {
public:
void dfs(int x,int y,int n,int m,vector<vector<char>>&board,vector<vector<int>>&vis){
    vis[x][y]=1;
    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};
    for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(nx>=0&&nx<n&&ny>=0&&ny<m&&!vis[nx][ny]&&board[nx][ny]=='X'){
            dfs(nx,ny,n,m,board,vis);
        }
    }
}
    int countBattleships(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        int count=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&board[i][j]=='X'){
                    dfs(i,j,n,m,board,vis);
                    count++;
                }
            }
        }
        return count;
    }
};*/