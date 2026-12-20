long long subArrayRanges(int* nums, int numsSize) {
    long long ans=0;
    for(int i=0;i<numsSize;i++)
    {
        int min=nums[i],max=nums[i];
        for(int j=i;j<numsSize;j++)
        {
            if(nums[j]>max)
            {
                max=nums[j];
               // min=nums[j];
            }
             if(nums[j]<min)
            {
              //  max=nums[j];
                min=nums[j];
            }
            ans=ans+(max-min);
        }
    }
      return ans;
    
}