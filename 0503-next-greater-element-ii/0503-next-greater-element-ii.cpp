class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
      vector<int>ans(nums.size());
      stack<int>s;
      int n=nums.size();
      for(int i=n*2-1;i>=0;i--){ 
          while( !s.empty()   && s.top()<=nums[i%n]){
            s.pop();
          }
          if(s.empty()){
            if(i<n){
            ans[i]=-1;
            }
          }
          else{
            if(i<n){
            ans[i]=s.top();
            }
          }
          s.push(nums[i%n]);
    }
          return ans;
    }
};