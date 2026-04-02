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

    printf("Address of funcOne : 0x%0xp\n", funcOne);
    printf("Address of funcTwo :  0x%0xp\n", funcTwo);
}