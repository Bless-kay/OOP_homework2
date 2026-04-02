#include <stdio.h>

void funcOne(void){
    printf("funcOne() called!\n");
}

void funcTwo(void){
    printf("funcTwo() called!\n");
}

int main(){
    funcOne();
    funcTwo();

    printf("Address of funcOne : %p\n", (void*)funcOne);
    printf("Address of funcTwo : %p\n", (void*)funcTwo);

    return 0;
}