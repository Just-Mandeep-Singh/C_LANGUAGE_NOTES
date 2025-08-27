//fgetc() function is use to read/get char from
// the file
#include<stdio.h>
#include<conio.h>
int main(){
    FILE *ptr;
    ptr = fopen("fgetc_demo.txt","r");
   // char c = fgetc(ptr);
    
 //printf("the first char is %c",c);
printf("the first char is %c\n",fgetc(ptr));/*for 
point to first and contigoues next char*/
printf("the first char is %c\n",fgetc(ptr));
printf("the first char is %c\n",fgetc(ptr));
printf("the first char is %c\n",fgetc(ptr));
printf("the first char is %c\n",fgetc(ptr));
printf("the first char is %c\n",fgetc(ptr));
printf("the first char is %c\n",fgetc(ptr));
    return 0;
}