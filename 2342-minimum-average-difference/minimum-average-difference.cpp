class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long minn=LLONG_MAX;
        int ans=0;
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long sm=0;
        for(int i=0;i<nums.size();i++){
            sm+=nums[i];
            long long till=sm/(i+1);
            long long aft=0;
            if(i!=n-1){
                aft=(sum-sm)/(n-i-1);
            }
            long long diff=abs(aft-till);
            if(diff<minn){
                minn=diff;
                ans=i;
            }
        }
        return ans;
    }
};