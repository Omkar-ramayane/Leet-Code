int firstMatchingIndex(char* s) {
    int l=strlen(s);
   
    for(int i=0;i<l;i++)
    {
        if(s[i]==s[l-i-1])
        {
            return i;
        }
    }
    return -1;
}