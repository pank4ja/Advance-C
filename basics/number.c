#include <stdio.h>
#include <math.h>

#include "test.h"

int sum(int a, int b)
{
    return a + b;
}

double div(int a, int b)
{
    return (double)a/b;
}

int main()
{

    printf("sum of %d + %d is %d \n", 5, 4, sum(4, 5));

    printf("sum of %d/%d is : %f", 10, 3, div(10,3));


    const int a = 3;

    // a = 4;

    int age;
    scanf("%d", &age);

    print();

    return 0;
}