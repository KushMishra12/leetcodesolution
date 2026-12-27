class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int onethird=nums.size()/3;
       set<int>s;
    //    vector<int>v;
    //     vector<int>freq{0};

    //     for(int i=0;i<nums.size();i++){
    //         freq[nums[i]]++;
    //     }

    //     for(int i=0;i<nums.size();i++){
    //         if(freq[i]>onethird)
    //         {
    //             s.insert(nums[i]);
    //         }
    //     }
    //   v.assign(s.begin(),s.end());
    //     return v;
    map<int,int>mp;
    for(auto x:nums){
        mp[x]++;
    }
    vector<int>v;
    for(auto x : mp) {
            if(x.second > onethird) {
                s.insert(x.first);
            }
        }

    v.assign(s.begin(),s.end());
        return v;
    
    }
};