#include<stdio.h>
int main(){
    FILE *ptr1,*ptr2;
 ptr1 = fopen("problem_3way_1.txt","r");
 ptr2 = fopen("problem_3way3_2.txt","w");
 char c = getc(ptr1);
 while(c!=EOF){
    fputc(c,ptr2);
    fputc(c,ptr2);
    c =fgetc(ptr1);
 }
    return 0;
}