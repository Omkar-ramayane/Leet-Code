/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 
int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
   // int n=1;
    int *ans=malloc(9000000000);
    int k=0;
    int c=0;
    int v[numsSize+1];
    for(int i=0;i<=numsSize;i++)
    {
        v[i]=0;
    }
    for(int i=0;i<numsSize;i++)
    {
        v[nums[i]]=1;
    }
    for(int i=1;i<=numsSize;i++)
    {
        if(v[i]==0)
        {
            ans[k]=i;
            k++;
            c++;
        }
    }
    
    *returnSize=c;
    return ans;
    
}