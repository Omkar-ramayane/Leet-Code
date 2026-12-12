 int cmp(const void *a,const void *b)
    {
        return(*(int*)a-*(int*)b);
    }

long long maxProduct(int* nums, int numsSize) {
   
    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]<0)
        {
            nums[i]*=-1;
        }
    }
    
    qsort(nums,numsSize,sizeof(int),cmp);
    
   // nums[0]=100000;
   return 100000LL*nums[numsSize-1]*nums[numsSize-2];
   
    
}