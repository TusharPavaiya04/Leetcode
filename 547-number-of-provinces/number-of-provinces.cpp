class Solution {
    private:
    void dfs(int node,vector<vector<int>>&connected,vector<int>&vis){
     vis[node]=1;
     for(int i=0;i<connected.size();i++){
       if(connected[node][i]==1&&!vis[i]){
        dfs(i,connected,vis);
       }
     }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<int>vis(isConnected.size(),0);
        int cnt=0;
        for(int i=0;i<isConnected.size();i++){
            if(!vis[i]){
                cnt++;
                dfs(i,isConnected,vis);
            }
        }
        return cnt;
    }
};


