/*IN THIS PROGRAM I PRINT A PATTERN OF (*)STARS USING LOOPS*/
/*for n=1 ,print *
for n=2,print    ***
for n=3 print    *****
for n=4,print    *******
for n=5 print    *********

this pattern fellowing a formula oddnumber(n)= (2*n-1)*/
#include<stdio.h>

#include<conio.h>
    int main(){
    int n =5;
    for(int a=1;a<=n;a++){
        for(int b=1;b<=(2*a-1);b++){
            printf("*");
        }
        printf("\n");
    }
return 0;
}