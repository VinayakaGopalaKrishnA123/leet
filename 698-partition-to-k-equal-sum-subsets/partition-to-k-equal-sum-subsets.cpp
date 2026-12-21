class Solution {
public:
    double g;
    int kk;
    bool rec(vector<int>&nums,vector<int>& vec,int j){
        for(int i=0;i<kk;i++){
            if(vec[i]>g) return false;
        }
        if(j>=nums.size()){
            for(int i=1;i<kk;i++){
                if(vec[i]!=vec[0]) return false;
            }
            return true;
        }
        for(int i=0;i<kk;i++){
            if (i > 0 && vec[i] == vec[i - 1]) continue;
            vec[i]+=nums[j];
            if(rec(nums,vec,j+1)) return true;
            vec[i]-=nums[j];
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        sort(nums.rbegin(),nums.rend());
        int sum=accumulate(nums.begin(),nums.end(),0);
        kk=k;
        g=sum/(k*1.0);
        cout<<g;
        vector<int> vec(k,0);
        return rec(nums,vec,0);
    }
};