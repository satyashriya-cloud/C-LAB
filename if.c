#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the value of a,b and c\n");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("a is big\n");
    }
    if(b>a && b>c)
    {
        printf("b is big\n");
    }
    if(c>a && c>b)
    {
        printf("c is big\n");
    }
}