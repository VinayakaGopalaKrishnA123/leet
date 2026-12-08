class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int l=0,f=0,i;
        int ans=0;
        vector<int> temp(3);
        for(i=1;i<nums.size()-1;i++){
            temp[0]=nums[i-1];
            temp[1]=nums[i];
            temp[2]=nums[i+1];
            if(((temp[1]-temp[0])==(temp[2]-temp[1]))){
                if(f==0){
                    l=i-1;
                    f=1;
                }
            }
            else{
                if(f){
                    int n=i-l+1;
                    ans+=((n*(n+1))/2)-n-(n-1);
                }
                    f=0;
            }
        }
        if(f){
            int n=i-l+1;
            ans+=((n*(n+1))/2)-n-(n-1);
        }
        return ans;
    }
};