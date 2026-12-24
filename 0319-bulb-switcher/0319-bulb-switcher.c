int bulbSwitch(int n) {
    int c=0;
   /* //int arr[n];
    if(n>0)
    {
    //int arr[n];
    int *arr=malloc(n*sizeof(int));
    for(int i=0;i<n;i++)
    {
        arr[i]=1;
    }
    
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i>0)
            {
                if((j+1)%(i+1)==0)
                {
                    if(arr[j]==0)
                    {
                        arr[j]=1;
                    }
                    else
                    {
                        arr[j]=0;
                    }
                }
            }
            


        }
    }
    
   
    for(int i=0;i<n;i++)
    {
        if(arr[i]==1)
        {
            c++;
        }
    }
    free(arr);
    return c;
    }
    return 0;*/
    for(int i=1;i*i<=n;i++)
    {
        c++;
    }
    return c;
    
}