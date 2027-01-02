int secondHighest(char* s) {
   // int c=0;
    int a=-1;
    int l=-1;
    for(int i=0;s[i]!='\0';i++)
    {
        
        if(s[i]>='0'&&s[i]<='9')
        {
            if(a+48<s[i])
            {
                l=a;
                a=s[i]-48;
               // c++;
            }
            else if(s[i]>l+48&&s[i]!=a+48)
            {
                l=s[i]-48;
            }
        }
    }
   
   
    return l;
    
}