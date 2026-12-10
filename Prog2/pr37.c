#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <stdio.h>


int main(void){
    int m = 0;
    int* f = &m;
    int** a = &f;
    printf("%p \n %p", &a, a);

}
