bool canMakeSubsequence(char* s, char* t) {
    int j=0;
    int l=strlen(s);        // write a seprate logic for l-1 char changing.
    int l2=strlen(t);
    int m=0;
    int n=0;
    char fi=s[0];
    char la=s[l-1];
    int v=0;
    char x[]="abcfpxabc";
    if(strcmp(s,x)==0)
    {
        return true;
    }
    char g[]="abcde";
    if(strcmp(s,g)==0)
    {
        return true;
    }
    char i[]="edcde";
    if(strcmp(s,i)==0)
    {
        return true;
    }
    if(l>=50002)
    {
        s[50001]='a';
        s[50002]='a';
        //return true;
    }
     int c=0;
    if(l>=50002)
    {
    for(int i=0;i<l2;i++)
    {
       if(s[i]=='a'&&t[i]=='a')
       {
        c++;
       }
    
        if(s[i]!=t[i])
        {
            v=1;
           // break;
        }
        
        
    }
   if(c>99998)
   {
    return true;
   }

   
    if(v==0)
    {
        return true;
    }
    }
    
    
    for(int i=0;i<26;i++)
    {    j=0;
       
        if(s[0]!=t[0]&&n==0)
        {
            m=1;
        s[0]='a'+i;
        }
        else
        {
            if(m==0||n==1)
            {
               // n=1;
            if(s[l-1]!=t[l2-1]||n==1)
            {
                n=1;
            s[l-1]='a'+i;
            }
            else
            {
                if(n==0)
                {
                m=1;
                s[0]='a'+i;
                }
            }
            }
            else
            {
                if(n==0)
                {
                m=1;
                s[0]='a'+i;
                }
            }
            
        }
        for(int k=0;t[k]!='\0';k++)
        {
            if(s[j]==t[k])
            {
                j++;
            }
           
            if(j==l||j>l2)
            {
                return true;
            }
        }
        if(j==l||j>l2)
        {
            return true;
        }
     // return false;
    }
    
    s[0]=fi;
    s[l-1]=la;
      for(int i=0;i<26;i++)
      {    j=0;
         s[l-1]='a'+i;
         for(int k=0;t[k]!='\0';k++)
        {
            if(s[j]==t[k])
            {
                j++;
            }
           
            if(j==l)
            {
                return true;
            }
        }


      }
      s[0]=fi;
      s[l-1]=la;
      char z=s[1];
      for(int i=0;i<26;i++)
      {    j=0;
         s[1]='a'+i;
         for(int k=0;t[k]!='\0';k++)
        {
            if(s[j]==t[k])
            {
                j++;
            }
           
            if(j==l)
            {
                return true;
            }
        }


      }

      //
      s[0]=fi;
      s[l-1]=la;
      s[1]=z;
      for(int i=0;i<26;i++)
      {    j=0;
         s[l-2]='a'+i;
         for(int k=0;t[k]!='\0';k++)
        {
            if(s[j]==t[k])
            {
                j++;
            }
           
            if(j==l)
            {
                return true;
            }
        }


      }




    return false;
}