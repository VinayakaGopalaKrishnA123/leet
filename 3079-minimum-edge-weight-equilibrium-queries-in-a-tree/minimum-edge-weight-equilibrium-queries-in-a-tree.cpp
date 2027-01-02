class Solution {
public:
    vector<int> depth;
    int lca(int u,int v,vector<vector<int>>&up){
        if(depth[u]<depth[v]){
            swap(u,v);
        }
        int diff=depth[u]-depth[v];
        int j=0;
        while(j<25){
            if(diff & (1<<j)){
                u=up[u][j];
            }
            j++;
        }
        if(u==v) return u;
        for(j=24;j>=0;j--){
            if(up[u][j]!=up[v][j]){
                u=up[u][j];
                v=up[v][j];
            }
        }
        return up[u][0];
    }
    void binarylifting(vector<vector<pair<int,int>>> &adj,vector<vector<int>> &freq, vector<vector<int>> &up,int p,int par,int dep){
        up[p][0]=par;
        depth[p]=dep;
        for(int j=1;j<25;j++){
            if(up[p][j-1]!=-1) up[p][j]=up[up[p][j-1]][j-1];
        }
        for(auto i:adj[p]){
            if(i.first!=par){
                freq[i.first]=freq[p];
                freq[i.first][i.second]++;
                binarylifting(adj,freq,up,i.first,p,dep+1);
            }
        }
    }
    vector<int> minOperationsQueries(int n, vector<vector<int>>& edges, vector<vector<int>>& queries) {
        depth.resize(n+1);
        vector<vector<pair<int,int>>> adj(n);
         vector<vector<int>> up(n+1,vector<int>(25,-1)),frq(n+1,vector<int>(27,0));
         up[0][0]=-1;
        for(auto i:edges){
            adj[i[0]].push_back({i[1],i[2]});
            adj[i[1]].push_back({i[0],i[2]});
        }
        binarylifting(adj,frq,up,0,-1,0);
        

        vector<int> ans;
        for(auto i:queries){
            int u=i[0],v=i[1],l=lca(u,v,up);
            int total=0,mx=0;
            for(int j=1;j<=26;j++){
                int cnt=frq[u][j]+frq[v][j]-2*frq[l][j];
                total+=cnt;
                mx=max(mx,cnt);
            }
            ans.push_back(total-mx);
        }

        return ans;
    }
};