/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int cmp(const void *a,const void *b)
{
    return(*(int*)a-*(int*)b);
}
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int c=0;
    int *ans=malloc(5000*sizeof(int));
    for(int i=0;i<bulbsSize;i++)
    {
         int f=0;
         for(int j=0;j<bulbsSize;j++)
         {
            if(bulbs[i]==bulbs[j]&&i!=j)
            {
                bulbs[i]=-1;
                bulbs[j]=-1;
                f=1;
            }
         }
         if(f==0)
         {
            ans[c]=bulbs[i];
            c++;
         }
    }
    qsort(ans,c,sizeof(int),cmp);
    *returnSize=c;
    return ans;
        


    
}