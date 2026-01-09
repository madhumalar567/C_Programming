#include<stdio.h>
int main(){
    int num;
    printf("Enter the Mark:");
    scanf("%d",&num);
    if(num>35)
    {
        printf("you are passed");
    }
    else{
        printf("you are failed");
    }
}