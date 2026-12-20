class Solution {
public:
    vector<vector<int>> vis;
    int dfs(int i,int j,vector<vector<int>>& grid){
        if(i>=grid.size() || j>=grid[i].size() || i<0 || j<0 || vis[i][j]==1 || grid[i][j]==0) return 0;
        vis[i][j]=1;
        return dfs(i-1,j,grid)+dfs(i+1,j,grid)+dfs(i,j-1,grid)+dfs(i,j+1,grid)+1;
    }
    int numEnclaves(vector<vector<int>>& grid) {
        vis.resize(grid.size(),vector<int> (grid[0].size(),0));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(i==0 || i==grid.size()-1 || j==0 || j==grid[i].size()-1){
                    dfs(i,j,grid);
                }
            }
        }
        int ans=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                ans+=dfs(i,j,grid);
                
            }
        }
        return ans;
    }
};