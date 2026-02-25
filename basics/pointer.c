#include<stdio.h>

int main() {

    int age;
    int* agePointer = &age;

    printf("%p", agePointer);


    return 0;
}