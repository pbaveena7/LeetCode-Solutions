class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       int n=nums.size();
       int l=0;
       while(l<n){
         int r=l+1;
         while(r<n){
        int sum=nums[l]+nums[r];
        if(sum==target) return {l,r};
        r++;
         }
         l++;
       }
       return {-1,-1};
    }
};