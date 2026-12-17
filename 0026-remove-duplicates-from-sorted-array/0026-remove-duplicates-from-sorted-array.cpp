class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      int n=nums.size();
       int l=0;
       int r=l+1;
       while(r<n){
        if(nums[l]==nums[r]){
            r++;
        }
        else if(nums[l]!=nums[r]){ 
        nums[l+1]=nums[r];
        l++;
        r++;                 
       }
       }
       nums.resize(l+1);
       return l+1;
    }
};