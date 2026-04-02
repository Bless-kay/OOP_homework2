#include <stdio.h>
void swap(int *n1, int *n2){
        int tmp=*n1;

        *n1=*n2;
        *n2=tmp;
} // end swap

int main (){
   int num1=10;
   int num2=50;

   printf(">>before function call <<\n");
   printf("num1 :%d\nnum2 : %d\n\n", num1, num2);

   swap(&num1, &num2);

   printf(">>after function call <<\n");
   printf("num1 :%d\nnum2 : %d\n\n", num1, num2);

}
