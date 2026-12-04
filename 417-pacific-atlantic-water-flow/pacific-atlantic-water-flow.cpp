class Solution {
public:
    void dfs(vector<vector<int>> &heights,int prev,int i,int j,vector<vector<int>>&vis){
        if(i<0 || i>=heights.size() || j<0 || j>=heights[0].size() || heights[i][j]<prev || vis[i][j]==1) return;
        vis[i][j]=1;
        dfs(heights,heights[i][j],i+1,j,vis);
        dfs(heights,heights[i][j],i-1,j,vis);
        dfs(heights,heights[i][j],i,j-1,vis);
        dfs(heights,heights[i][j],i,j+1,vis);
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>>ans;
        vector<vector<int>> vis(heights.size(),vector<int> (heights[0].size())),vis2(heights.size(),vector<int> (heights[0].size()));
        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(i==0 || j==0) dfs(heights,-1,i,j,vis);
            }
        }
        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(i==heights.size()-1 || j==heights[0].size()-1) dfs(heights,-1,i,j,vis2);
            }
        }
        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[i].size();j++){
                if(vis[i][j]==1 && vis2[i][j]==1) ans.push_back({i,j});
            }
        }
        return ans;
    }
};