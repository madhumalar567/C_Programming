#include<stdio.h>
#include<string.h>
union book
{
    int no;
    
};

int main()
{
    union book avangers;
    avangers.no=7;
    
    printf("%d\n",avangers.no);
    
    
    
}