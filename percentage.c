#include<stdio.h>
int calcpercentage(int science, int math, int sanskrit);
int main()
{
    int science = 98;
    int math = 100;
    int sanskrit = 97;
    printf("percentage is %d",calcpercentage(science,math,sanskrit));
    return 0;
}
int calcpercentage(int science, int math, int sanskrit)
{
    return ((science+math+sanskrit)/3);
}
