
#include<stdio.h>

void main()
{
    char str[100];
    int i,j,count;

    printf("Enter any string: ");
    scanf("%s",str); // jay

    printf("Frequency of each letter:\n");

    for(i=0; str[i]!='\0'; i++)
    // i=0, str[0]='j'
    // i=1, str[1]='a'
    // i=2, str[2]='y'
    // i=3, str[3]=' '
    // i=4, str[4]=' '
    {
        count=1; // count ki starting 1 se hogi

        if(str[i]!=' ')
        // Agar character space nahi hai
        {
            for(j=i+1; str[j]!='\0'; j++)
            // i=0, j=1,2,3,4,
            {
                if(str[i]==str[j])
                // str[0]==str[1] -> n==i False
                // str[0]==str[2] -> n==t False
                // str[0]==str[3] -> n==i False
                // str[0]==str[4] -> n==n True
                {
                    count++; // count=2
                    str[j]=' '; // str[4]=' '
                }
            }

            printf("%c => %d\n",str[i],count);
            // j => 2
            // a => 2
            // y => 1
        }
    }
}
