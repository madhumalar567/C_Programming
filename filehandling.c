#include<stdio.h>
#include<string.h>
int main()
{
    FILE *fp;
    char s[100];
    char c;

    fp=fopen("test.txt","w");
    fputs("hello world!",fp);
    fputc('f',fp);
    fclose(fp);

    fp=fopen("test.txt","r");
    fgets(s,6,fp);
    printf("%s",s);
    fclose(fp);

    fp=fopen("test.txt","a");
    fputs("hi i'm c,c++",fp);
    fclose(fp);

    fp=fopen("test.txt","r+");
    fseek(fp,0,SEEK_SET);
    fprintf(fp,"New");
    fclose(fp);
}