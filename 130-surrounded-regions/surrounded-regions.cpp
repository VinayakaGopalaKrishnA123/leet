class Solution {
public:
    void dfs(vector<vector<char>>& board,int i,int j,vector<vector<int>> &vis){
        if(i<0 || i>board.size()-1 || j<0 || j>board[0].size()-1 || board[i][j]=='X' || vis[i][j]==1) return;
        vis[i][j]=1;
        dfs(board,i+1,j,vis);
        dfs(board,i-1,j,vis);
        dfs(board,i,j+1,vis);
        dfs(board,i,j-1,vis);
    }
    void solve(vector<vector<char>>& board) {
        vector<vector<int>> vis(board.size(),vector<int>(board[0].size(),0));
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[i].size();j++){
                if(i==0 || i==board.size()-1 || j==0 || j==board[0].size()-1){
                if(board[i][j]=='O' && vis[i][j]==0) dfs(board,i,j,vis);}
            }
        }
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[i].size();j++){
                cout<<vis[i][j]<<' ';
                if(board[i][j]=='O' && vis[i][j]==0) board[i][j]='X';
            }
            cout<<'\n';
        }
    }
};