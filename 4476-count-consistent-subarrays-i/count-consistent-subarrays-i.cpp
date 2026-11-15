class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int minn=nums[i];
            int ad=nums[i];
            ans++;
            for(int j=i+1;j<n;j++){
                minn=min(nums[j],minn);
                ad=ad&nums[j];
                if(ad==minn){
                    ans++;
                }
            }
        }
        return ans;
    }
};