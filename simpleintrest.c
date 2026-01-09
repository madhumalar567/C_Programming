#include<stdio.h>
int main(){
    int p,n;
    float r,SI;
    printf("Enter the principle:");
    scanf("%d",&p);
    printf("Enter the no.of.years");
    scanf("%d",&n);
    printf("Enter the rate of intrest");
    scanf("%f",&r);
    SI=(p*n*r)/100;
    printf("%f",&SI);
}