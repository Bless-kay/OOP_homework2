#include <stdio.h>

int adder(int n1, int n2){
    return n1 + n2;
}
int main(){

    int(*fptr)(int, int);
    fptr = adder;

    printf("Using a name of  function: %d\n" ,adder(10,20));
    printf("Using a name of function pointer: %d\n" ,fptr(10,20));
    printf("\n");
}