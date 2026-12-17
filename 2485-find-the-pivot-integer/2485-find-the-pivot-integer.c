int pivotInteger(int n) {
    int e=0;
    for(int i=1;i<=n;i++)
    {
        e=e+i;
    }
      int s=0;
   for(int i=1;i<=n;i++)
   {
         s=s+i;
        if(s==e)
        {
            return i;
        }
      
        e=e-i;
        
   }
    return -1;
}