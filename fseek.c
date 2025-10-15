#include<stdio.h>
void main()
{
    FILE *fp;
    fp = fopen("file1.txt","w+");
    fputs("example for c",fp);
    fseek(fp,7,SEEK_SET);
    fputs("Introduuction to c programming",fp);
    fclose(fp);
}