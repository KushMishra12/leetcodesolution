class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long currsum=0;
        long long maxsum=nums[0];
        for(int i=0;i<nums.size();i++){
            if(nums.size()==0){
                return 0;
            }
            currsum=max((long long)nums[i],nums[i]+currsum);
            maxsum=max(currsum,maxsum);
        }
        return maxsum;
    }
};