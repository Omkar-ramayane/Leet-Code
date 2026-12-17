/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int *ans=malloc(numsSize*sizeof(int));
    int k=0;

    for(int i=0;i<numsSize;i++)
    {
        int c=0;
        for(int j=0;j<numsSize;j++)
        {
            if(nums[i]>nums[j]&&i!=j)
            {
                c++;
            }
        }
        ans[k]=c;
        k++;
    }
    *returnSize=numsSize;
    return ans;
}