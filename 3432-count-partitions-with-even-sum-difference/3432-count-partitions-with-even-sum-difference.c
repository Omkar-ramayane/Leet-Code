int countPartitions(int* nums, int numsSize) {
    int l=0;
    int r=0;
    int c=0;
    for(int i=0;i<numsSize-1;i++)
    {
        l=l+nums[i];
        r=0;
        for(int j=i+1;j<numsSize;j++)
        {
            r=r+nums[j];
        }
        int a=l-r;
        if(a%2==0)
        {
            c++;
        }
    }
    return c;
}