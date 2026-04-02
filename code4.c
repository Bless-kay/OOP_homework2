#include <stdio.h>

int main (){
    char c='a';
    char *ptr = NULL;
    char **dptr = NULL;

    ptr = &c;
    dptr = &ptr;
    printf("ptr-1 : 0x%0x\n", dptr-1);
    printf("dptr : 0x%0x\n", dptr);
    printf("dptr : 0x%0x\n\n", dptr+1);

    printf("sixe of data type : %d\n\n",sizeof(dptr));

}
