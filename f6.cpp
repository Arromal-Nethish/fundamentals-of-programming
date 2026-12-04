#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], r[100];
    int i, n;
    char *p=s, *q=r;

    printf("Enter a string: ");
    scanf("%99s",s);

    n=strlen(s);

    for(i=0;i<n;i++)
        *(q+i)=*(p+n-1-i);

    *(q+n)='\0';

    printf("Reverse string = %s",r);

    return 0;
}
