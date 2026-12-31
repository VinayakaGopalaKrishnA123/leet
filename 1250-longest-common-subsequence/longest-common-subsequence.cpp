class Solution {
public:
    int f(string &text1,string &text2,int ind1,int ind2,vector<vector<int>> &dp){
        if(ind1>=text1.size() || ind2>=text2.size()) return 0;
        if(dp[ind1][ind2]!=-1) return dp[ind1][ind2];
        int pick=0;
        if(text1[ind1]==text2[ind2]){
            pick=f(text1,text2,ind1+1,ind2+1,dp);
            pick++;
            return dp[ind1][ind2]=pick;
        }
        int b=f(text1,text2,ind1+1,ind2,dp);
        int c=f(text1,text2,ind1,ind2+1,dp);
        return dp[ind1][ind2]=max(b,c);
    }
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> dp(text1.size()+1,vector<int> (text2.size(),-1));
        return f(text1,text2,0,0, dp);
    }
};