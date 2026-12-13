char* replaceDigits(char* s) {
    int l=strlen(s);
    for(int i=0;i<l;i++)
    {
        if(s[i]>='0'&&s[i]<='9')
        {
            if(s[i]==0)
            {
                s[i]=s[i-1];
            }
            else
            {
            s[i]=s[i-1]+s[i]-48;
            }
        }
    }
    return s;
    
}