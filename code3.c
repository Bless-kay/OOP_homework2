#include <stdio.h>

int main(){
    int num=7;
    int *ptr=NULL;
    ptr = &num;
    printf("ptr-1 : 0x%0x\n", ptr-1);
    printf("ptr : 0x%0x\n", ptr);
    printf("ptr+1 : 0x%0x\n", ptr+1);
    printf("Size of data type: %d\n\n", sizeof(num) );
}