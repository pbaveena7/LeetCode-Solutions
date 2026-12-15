int findNumbers(int* nums, int numsSize) {
    int count=0;
    for(int i=0;i<numsSize;i++)
    {
        int cou=0;
        while(nums[i]){
            nums[i]/=10;
            cou++;
        }
        if(cou%2==0) count++;
    }
    return count;
  
}