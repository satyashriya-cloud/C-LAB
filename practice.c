#include<stdio.h>
int GCD(int,int);
int main()
{
    int x,y,g,a;
    scanf("%d%d",&x,&y);
    if(x>y)
    {
        g=GCD(x,y);
    }
    else
    {
        g=GCD(y,x);
    }
    printf("GCD is %d\n",g);
    printf("LCM is %d\n",(x*y)/g);
    return a;
}
int GCD(int a,int b)
{
    int r;
    while(b!=0)
    {
        r=a%b;
        a=b;
        b=r;
    }
    return a;
}