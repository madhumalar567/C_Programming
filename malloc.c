#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main() {
    char *name;
    name = malloc(5);
    name = realloc(name, 30);
    strcpy(name, "Saniya");
    printf("%s",name);
    free(name);

    name = calloc(100, 1);
    strcpy(name, "Madhumalar");
    printf("%s")
}