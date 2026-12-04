#include <stdio.h>

struct employee
{
    int eno;
    char name[30];
    float pay;
};

int main()
{
    struct employee employ[50], *p;
    int n,i;

    p=employ;

    printf("Enter number of employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter employee number, name and pay: ");
        scanf("%d %29s %f",
        &(p+i)->eno,(p+i)->name,&(p+i)->pay);
    }

    printf("\nEmployee Details:\n");

    for(i=0;i<n;i++)
    {
        printf("\n%d %s %.2f",
        (p+i)->eno,(p+i)->name,(p+i)->pay);
    }

    return 0;
}
