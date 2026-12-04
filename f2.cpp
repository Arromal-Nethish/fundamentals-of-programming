#include <stdio.h>
int main()
{
    char s[100], *p;
    int total=0, count=0;

    printf("Enter a string: ");
    fgets(s,100,stdin);

    p=s;

    while(*p!='\0' && *p!='\n')
    {
        total++;
        if(*p!=' ')
            count++;
        p++;
    }

    printf("Including spaces = %d",total);
    printf("\nExcluding spaces = %d",count);

    return 0;
}
