#include<stdio.h>
int main()
{
    int a=4;
    float b=5.0;
    printf("the values are : a=%d,b=%f\n",a,b); 
    printf("the address are : a=%d,b=%f\n",&a,&b);
    printf("the size of datatypes is a=%d,b=%f\n",sizeof(int),sizeof(float));
}