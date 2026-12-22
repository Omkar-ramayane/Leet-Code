int cmp(const void *a,const void *b)
{
    return(*(int*)a-*(int*)b);
}
int minDeletion(char* s, int k) {
    int f[26]={0};
    for(int i=0;s[i]!='\0';i++)
    {
        f[s[i]-'a']++;
    }
    int d=0;
    for(int i=0;i<26;i++)
    {
        if(f[i]>0)
        {
            d++;
        }
    }
    if(d<=k)
    {
        return 0;
    }
    int c=0;
   qsort(f,26,sizeof(int),cmp);
   for(int i=0;i<26;i++)
   {
       if(d<=k)
       {
           return c;
       }
       if(f[i]>0)
       {
           c=c+f[i];
           d=d-1;
       }
   }
    return c;
    
}