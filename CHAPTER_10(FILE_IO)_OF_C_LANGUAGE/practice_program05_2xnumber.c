/*This program take number from file 
and double it and return to file*/
#include<stdio.h>

#include<conio.h>
    int main(){
    FILE *ptr;
    ptr = fopen("problem05.txt","r");
   float n;
    fscanf(ptr,"%f",&n);
    fclose(ptr);
    float c =2*n;
    ptr = fopen("problem05.txt","w");
    fprintf(ptr,"%.3f",c);
    fclose(ptr);
return 0;
}