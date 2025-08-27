#include<stdio.h>

#include<conio.h>
int  string(char *str){
    int sum = 0;
    while(*str!='\0'){
   //printf("%c",*str);
    str++;
    sum++;
    }
   return sum++;
}
int main(){
    char st[] = "Mandeep Singh";
   int len = string(st);
   printf("length of characters,that are stored in string = %d",len);
return 0;
}