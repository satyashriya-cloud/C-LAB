//call by values
#include<stdio.h>
int swap(int *x,int *y);
int main()
{
    int a,b;
    printf("Enter the value of a and b:\n");
    scanf("%d%d",&a,&b);
    printf("Before swapping:a=%d and b=%d\n",a,b);
    swap(&a,&b);
}
int swap(int *x,int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    printf("after swapping: a=%d and b=%d\n",*x,*y);
}