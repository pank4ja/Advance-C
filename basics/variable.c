#include<stdio.h>

int main()
{
    // int char double float

    int age = 22;

    printf("my age is %d \n", age);


    unsigned int numb = 44;


    char firstnamefirstchar = 'p';
    printf("my first character is : %c \n", firstnamefirstchar);

    char name[50] = "pankaj agarwal";
    printf("size of character is : %d \n", sizeof(char));

    printf("my name is : %s \n", name);


    // ending is with "\o"

    printf("my length is %ld \n", sizeof(name));
    printf("my length is %ld \n", 5*sizeof(int));

    int i=0;
    while(name[i] != '\0'){
        printf(" %d", i);
        i++;
    }


    return 0;

    // gcc variable.c
    // ./a.exe
}
