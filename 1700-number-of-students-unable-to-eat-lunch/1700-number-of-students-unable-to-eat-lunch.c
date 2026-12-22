int countStudents(int* students, int studentsSize, int* sandwiches, int sandwichesSize) {
    int c=0;
    for(int i=0;i<=studentsSize;i++)
    {
        if(students[0]==sandwiches[0])
        {
             for(int j=0;j<studentsSize-1;j++)
             {
                students[j]=students[j+1];
                sandwiches[j]=sandwiches[j+1];
             }
                studentsSize--;
                sandwichesSize--;
                i=0;
                c=0;
             
        }
        else
        {
            int a=students[0];
            for(int k=0;k<studentsSize-1;k++)
            {
                students[k]=students[k+1];
            }
            students[studentsSize-1]=a;
            i=0;
        
        
        c++;
        if(c==studentsSize)
        {
            return studentsSize;
        }
        }
        
    }
    return 0;
}