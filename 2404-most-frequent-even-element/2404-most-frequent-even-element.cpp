class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {

        unordered_map<int,int> freq;

        int ans = -1;
        int maxi = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] % 2 == 0) {

                freq[nums[i]]++;

                if(freq[nums[i]] > maxi) {
                    maxi = freq[nums[i]];
                    ans = nums[i];
                }

                else if(freq[nums[i]] == maxi && nums[i] < ans) {
                    ans = nums[i];
                }
            }
        }

        return ans;
    }
};