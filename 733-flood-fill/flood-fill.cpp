class Solution {
public:
void bfs(vector<vector<int>>&grid,int r,int c,int color,vector<vector<int>>&vis,int initColor){
        int n=grid.size();
        int m=grid[0].size();
       queue<pair<int,int>>q;
       q.push({r,c});
       int delR[]={-1,0,1,0};
       int delC[]={0,1,0,-1};
       while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        grid[r][c]=color;
        vis[r][c]=1;
        q.pop();
        for(int i=0;i<4;i++){
            int nrow=r+delR[i];
            int ncol=c+delC[i];
            if(nrow>=0&&nrow<n&&ncol>=0&&ncol<m&&grid[nrow][ncol]==initColor&&!vis[nrow][ncol]){
              vis[nrow][ncol]=1;
              q.push({nrow,ncol});
            }
        }
       }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        vector<vector<int>>grid=image;
        int initColor=image[sr][sc];
        vector<vector<int>>vis(n,vector<int>(m,0));
        bfs(grid,sr,sc,color,vis,initColor);
      return grid;
            }
};