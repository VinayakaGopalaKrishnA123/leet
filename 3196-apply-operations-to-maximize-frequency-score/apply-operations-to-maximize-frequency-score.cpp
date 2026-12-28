class Solution {
public:
    int maxFrequencyScore(vector<int>& nums, long long k) {
        long long i=0,j=0,ans=1;
        sort(nums.begin(),nums.end());
        vector<long long> ps(nums.size()+1,0);
        for(int i=1;i<=nums.size();i++){
            ps[i]=ps[i-1]+nums[i-1];
        }
        while(i<=j &&j<nums.size()){
            long long mid=(i+j)/2;
            long long ls=ps[mid]-ps[i],rs=ps[j+1]-ps[mid+1],tk=((nums[mid]*(mid-1-i+1)-ls)+(rs)-(nums[mid]*(j-(mid+1)+1)));
            while(i<=j && tk>k){
                i++;
                mid=(i+j)/2;
                ls=ps[mid]-ps[i],rs=ps[j+1]-ps[mid+1],tk=((nums[mid]*(mid-1-i+1)-ls)+(rs)-(nums[mid]*(j-(mid+1)+1)));
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};
