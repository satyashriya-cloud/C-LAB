#include<stdio.h>
int main()
{
    float F,C;  //F=fahrenheat,C=celcius//
    printf("enter value of F\n");
    scanf("%f",&F);
    C=(F-32)*5/9;
    printf("celcius=%.2f\n",C);
    printf("enter the value of C\n");
    scanf("%f",&C);
    F=C*9/5+32;
    printf("fahrenheat=%.2f\n",F);
    return 0;
}