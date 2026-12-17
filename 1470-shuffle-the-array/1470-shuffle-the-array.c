

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int arr1[n];
    int arr2[n];
    for(int i=0;i<n;i++)
    {
        arr1[i]=nums[i];
    }
    int j=0;
    for(int i=n;i<numsSize;i++)
    {
        arr2[j]=nums[i];
        j++;
    }
    int *ans=malloc(numsSize*sizeof(int));
    int k=0;
    int y=0;
    for(int i=0;i<numsSize;i++)
    {
        if(i==0||i%2==0)
        {
            ans[i]=arr1[k];
            k++;
        }
        else
        {
            ans[i]=arr2[y];
            y++;
        }
    }
    *returnSize=numsSize;
    return ans;

}