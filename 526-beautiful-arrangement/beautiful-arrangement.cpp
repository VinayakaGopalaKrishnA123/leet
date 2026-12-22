class Solution {
public:
    int ans=0,nn;
    void f(int t,vector<int> &vis){
        if(t==nn+1){ ans++; return;}
        for(int i=1;i<=nn;i++){
            if(vis[i]!=1 && (i%t==0 || t%i==0)){
                vis[i]=1;
                f(t+1,vis);
                vis[i]=0;
            }
        }

    }
    int countArrangement(int n) {
        nn=n;
        vector<int> vis(n+1,0);
        f(1,vis);
        return ans;
    }
};