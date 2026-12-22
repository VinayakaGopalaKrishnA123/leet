class Solution {
public:
    int nn;
    vector<int> v,childsum,ans;
    int f(vector<vector<int>>&adj,int p,int parent){
        if(p>=nn){ return 0;}
        int sumchild=1;
        for(auto i:adj[p]){
            if(i==parent) continue;
            int child=f(adj,i,p);
            sumchild+=child;
            v[p]+=(child+v[i]);
        }
        return childsum[p]=sumchild;
    }
    void ff(vector<vector<int>>& adj, int p,int parent) {
        for(auto i:adj[p]) {
            if(i==parent) continue;
            ans[i]=ans[p]+nn-2*childsum[i];
            ff(adj,i,p);
        }
    }
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        nn=n;
        v.resize(n+1);
        childsum.resize(n);
        vector<vector<int>>adj(n+1);
        for(auto i:edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        f(adj,0,-1);
        ans.resize(n);
        ans[0]=v[0];
        ff(adj,0,-1);
        return ans;
    }
};