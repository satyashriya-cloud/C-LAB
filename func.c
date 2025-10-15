#include<stdio.h>
int swap(int a,int b);
int main()

{
    int a,b;
    printf("enter the values\n");
    scanf("%d %d",&a,&b);
    swap(a,b);
}
int swap(int a,int b)
{
    printf("before swapping the values a=%d and b=%d\n",a,b);
    int t=a;
    a=b;
    b=t;
    printf("after swapping a=%d and b=%d\n",a,b);
}
