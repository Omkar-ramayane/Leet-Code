int minimumBuckets(char* hamsters) {
    int c=0;
    int l=strlen(hamsters);
   for(int i=0;i<l;i++)
   {
        if(hamsters[i]=='H')
        {
            if(i>0&&hamsters[i-1]=='b')
            {
                continue;
            }
            if(i+1<l&&hamsters[i+1]=='.')
            {
                hamsters[i+1]='b';
                c++;
            }
            else if(i>0&&hamsters[i-1]=='.')
            {
                hamsters[i-1]='b';
                c++;
            }
            else
            {
                return -1;
            }
        }
      
   }
    return c;
    
}