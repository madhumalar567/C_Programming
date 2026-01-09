#include<stdio.h>
#include<string.h>
struct book
{
    int no;
    char author[50];
    float price;
};
struct book2{
    int no;
    char author[50];
    float price;
};
int main()
{
    struct book avangers;
    avangers.no=7;
    strcpy(avangers.author,"marvelstudio");
    avangers.price=345.78;
    printf("%d\n",avangers.no);
    printf("%s\n",avangers.author);
    printf("%f\n",avangers.price);
    struct book2 animalfarm;
    animalfarm.no=8;
    strcpy(animalfarm.author,"george orwall");
    animalfarm.price=200;
    printf("%d\n",animalfarm.no);
    printf("%s\n",animalfarm.author);
    printf("%f\n",animalfarm.price);
}