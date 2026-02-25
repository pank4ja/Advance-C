#include <stdio.h>
#include <stdlib.h>

int main(){


    int *ptr = (int*) malloc(4* sizeof(int));

    if(ptr == NULL) {
        printf("memory not allocated \n");
        exit(0);
    }

    for(int i =0; i<4; i++) {
        *(ptr + i) = i;
    }

    for(int i=0; i<4;i++) {
        printf("%d",*(ptr+i));
    }



    return 0;
}