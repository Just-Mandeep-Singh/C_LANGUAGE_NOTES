//fputc() function is use to write/put char 
// in file
#include<stdio.h>
#include<conio.h>
int main(){
    FILE *ptr;
    ptr = fopen("fputc_demo.txt","w");
    //char c;
fputc('G',ptr);
fputc('a',ptr);
fputc('m',ptr);
fputc('e',ptr);
fputc(' ',ptr);
fputc('o',ptr);
fputc('v',ptr);
fputc('e',ptr);
fputc('r',ptr);
    return 0;
}