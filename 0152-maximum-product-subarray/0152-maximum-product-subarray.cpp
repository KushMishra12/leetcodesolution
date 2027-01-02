class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long prefix=1;
        long long suffix=1;
        long long ans=nums[0];
        if(nums.size()==0){
            return 0;
        }
        for( int i=0;i<nums.size();++i){
            if(prefix==0){
                prefix=1;
            }
            if(suffix==0){
                suffix=1;
            }
            prefix=prefix*nums[i];
            suffix=suffix*nums[nums.size()-i-1];
            ans=max(ans,max(prefix,suffix));
        }
        return ans;
    }
};