#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char ch;
    int count=0;

    fp=fopen("input.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        ch=tolower((unsigned char)ch);

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            count++;
    }

    printf("Number of vowels = %d",count);

    fclose(fp);

    return 0;
}
