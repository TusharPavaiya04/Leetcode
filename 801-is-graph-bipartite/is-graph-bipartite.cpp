class Solution {
    private:
    bool bfs(int node,vector<vector<int>>&graph,vector<int>&vis){
        vis[node]=0;
        queue<int>q;
        q.push(node);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto it:graph[node]){
                if(vis[it]==-1){
                    vis[it]=!vis[node];
                    q.push(it);
                }
                else if(vis[it]==vis[node])return false;
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int>vis(graph.size(),-1);
        for(int i=0;i<graph.size();i++){
            if(vis[i]==-1){
                if(bfs(i,graph,vis)==false)return false;
            }
        }
        return true;
    }
};