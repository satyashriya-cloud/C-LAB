#include<stdio.h>
int main(int argc,char *argv[])
{

    printf("Name of my programm %s\n",argv[0]);
    if(argc==2)
    {
        printf("Value given by user %s\n",argv[1]);
    }
    else
    {
        printf("No value given by user\n");
    }
        return 0;
        
}