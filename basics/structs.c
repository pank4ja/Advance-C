#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student ss;
typedef unsigned int uint;
typedef long long int ll;

struct Student
{
    char name[50];
    char major[50];
    int age;
    double gpa;
};

int main()
{

    ss stu1;

    stu1.age = 22;
    stu1.gpa = 9.9;

    strcpy(stu1.name, "pankaj agarwal");
    strcpy(stu1.major, "cse");

    printf("%s and %s \n", stu1.name, stu1.major);

    printf("%d \n", stu1.age);

    // struct Student students[10];

    ll bigNum = 12393646422;   // ll is 8 bytes and normal int is 4 bytes

    return 0;
}