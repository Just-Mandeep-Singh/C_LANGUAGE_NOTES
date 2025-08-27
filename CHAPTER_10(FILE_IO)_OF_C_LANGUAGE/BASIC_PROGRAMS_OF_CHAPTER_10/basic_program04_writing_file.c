/*In this program, I learn how writing an int and float in file 
from c program even file does not exist with(fprintf)*/
#include<stdio.h>

#include<conio.h>
    int main(){
    FILE *ptr;
    float d = 3.776;
ptr =  fopen("file4.txt","w");
fprintf(ptr,"this file is create by c program and it's number is %f",d);
fclose(ptr);
return 0;
}