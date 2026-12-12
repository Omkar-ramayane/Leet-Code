bool checkIfPangram(char* sentence) {
    int l=strlen(sentence);
    if(l<26)
    {
        return false;
    }
    
    int s[26]={0};
    for(int i=0;i<l;i++)
    {
        s[sentence[i]-'a']++;
    }
    for(int i=0;i<26;i++)
    {
        if(s[i]==0)
        {
            return false;
        }
    }
    return true;
    
}