class Solution {
public:
    int f(vector<vector<int>> &grid,vector<vector<int>> &vis,int i,int j){
        if(i<0 || i>=grid.size() || j<0 || j>=grid[0].size() || grid[i][j]==0 || vis[i][j]==1) return 0;
        vis[i][j]=1;
        return f(grid,vis,i+1,j)+f(grid,vis,i-1,j)+f(grid,vis,i,j+1)+f(grid,vis,i,j-1)+1;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<int>> vis(grid.size(),vector<int> (grid[0].size(),0));
        int ans=INT_MIN;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j]==1 && vis[i][j]==0){
                    ans=max(ans,f(grid,vis,i,j));
                }
            }
        }
        if(ans==INT_MIN) return 0;
        return ans;
    }
};