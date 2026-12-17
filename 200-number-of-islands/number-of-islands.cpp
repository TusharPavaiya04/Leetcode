class Solution {
public:
void bfs(vector<vector<char>>&grid,vector<vector<int>>&vis,int row,int col){
    vis[row][col]=1;
    queue<pair<int,int>>q;
    q.push({row,col});
     int n=grid.size();
        int m=grid[0].size();
    int delR[]={-1,0,1,0};
    int delC[]={0,1,0,-1};
    while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        q.pop();
        for(int i=0;i<4;i++){
                int nrow=r+delR[i];
                int ncol=c+delC[i];
                if(nrow>=0&&nrow<n&&ncol>=0&&ncol<m&&grid[nrow][ncol]=='1'&&!vis[nrow][ncol]){
                   q.push({nrow,ncol});
                   vis[nrow][ncol]=1;
                }
        }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'&&!vis[i][j]){
                    cnt++;
                    bfs(grid,vis,i,j);
                }
            }
        }
        return cnt;
    }
};