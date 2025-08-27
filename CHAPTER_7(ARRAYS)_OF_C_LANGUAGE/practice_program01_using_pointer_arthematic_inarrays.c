#include<stdio.h>
#include<conio.h>
int main(){
    int arrays[10] = {1,2,3,4,5,6,7,8,9,10};
    int *ptr = &arrays[0];
    // THE INDEX OF ARRAYS IN C LANGUAGE START FROM 0 AND IT DEPEND ON COMPLIAR ,ALSO
   printf("the value of arrays[0] is %d and its address in memorary = %u\n",*ptr,ptr);
   ptr+=2;
   printf("the value of arrays[2] is %d and its address in memorary = %u\n",*ptr,ptr );
    return 0;

}