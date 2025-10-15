#include<stdio.h>
int main()
{
    FILE *fp;
    fp = fopen("file1.txt","w");
    fprintf(fp,"Akira...\n");
    fclose(fp);
}
