#include <stdio.h>

int main (){
    int num =7;
    int *ptr = NULL;
    int **dptr = NULL;

    ptr = &num;
    dptr = &ptr;
    printf("ptr-1 : 0x%0x\n", dptr-1);
    printf("dptr : 0x%0x\n", dptr);
    printf("dptr : 0x%0x\n\n", dptr+1);

    printf("sixe of data type : %d\n\n",sizeof(dptr));

}
