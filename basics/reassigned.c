#include<stdio.h>


int reassign(int *a) {    // taking address input
    *a = 14;   // dereference
    return 1;
}

int main() {

    int a = 33;
    int b = 12;

    printf("value of a is : %d \n", a);

    int c = reassign(&a);

    printf("value of a is : %d \n", a);
    printf("value of c is : %d \n", c);


    return 0;
}