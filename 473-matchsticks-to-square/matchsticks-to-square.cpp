class Solution {
public:
    double g;
    bool rec(vector<int>& ma,int i,int a,int b ,int c ,int d){
        if(a>g || b>g || c>g || d>g) return false;
        if(i>=ma.size()){
            if(a==b && b==c && c==d) return true;
            else return false;
        }
        return rec(ma,i+1,a+ma[i],b,c,d)||rec(ma,i+1,a,b+ma[i],c,d)||rec(ma,i+1,a,b,c+ma[i],d)||rec(ma,i+1,a,b,c,d+ma[i]);
    }
    bool makesquare(vector<int>& matchsticks) {
        sort(matchsticks.rbegin(),matchsticks.rend());
        int sum=0;
        for(int i=0;i<matchsticks.size();i++) sum+=matchsticks[i];
        g=sum/4.0;
        // // cout<<g;
        // if(g!=floor(g)) return false;
        return rec(matchsticks,0,0,0,0,0);
    }
};