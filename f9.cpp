#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100], *p, ch;
    int count=0;

    printf("Enter a string: ");
    fgets(s,100,stdin);

    p=s;

    while(*p!='\0')
    {
        ch=tolower((unsigned char)*p);

        if(ch=='a'||ch=='e'||ch=='i'||
           ch=='o'||ch=='u')
            count++;

        p++;
    }

    printf("Number of vowels = %d",count);

    return 0;
}
