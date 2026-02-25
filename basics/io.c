#include <stdio.h>

int main() {


    // char name[50];
    // scanf("%s", &name);
    // printf("your name is : %s \n ", name);

    char naam[50];
    printf("enter your name");
    fgets(naam, 20, stdin);
    printf("your name is : %s \n ", naam);


    return 0;
}