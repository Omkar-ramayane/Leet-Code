int maxScore(char* s) {
    int l=0;
    int r=0;
    int ans=0;
    int la=strlen(s);
    for(int i=0;i<la-1;i++)
    { 
         if(s[i]=='0')
         {
            l++;
         }
         r=0;
        for(int j=i+1;s[j]!='\0';j++)
        {
            if(s[j]=='1')
            {
                r++;
            }
        }
        int a=l+r;
        if(a>ans)
        {
            ans=a;
        }

    }
    return ans;
    
}