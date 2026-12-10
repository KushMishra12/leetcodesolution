class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {

            for(int j = 0; j < 2; j++) {

                if(j == 0) {
                    int oldVal = operations[i][j];
                    int newVal = operations[i][j+1];

                    int index = mp[oldVal];

                    nums[index] = newVal;

                    mp.erase(oldVal);
                    mp[newVal] = index;
                }
            }
        }

        return nums;
    }
};