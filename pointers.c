#include<stdio.h>
int main()
{
    int a=5;
    int *b=&a;
    printf("%u %d %d %d %d",*b,a,b,&a,&b);
}