/*IN THIS PROGRAM I PRINT A PATTERN OF (*)STARS USING LOOPS*/
/*for n=1 ,print **
for n=2,print    ****
for n=3 print    ******
this pattern fellowing a formula odd_number(n)= (2*n-1)*/
#include<stdio.h>
#include<conio.h>
    int main(){
  int n =3;
  
for(int a =1;a<=n;a++){
    for(int b=1;b<=(2*a);b++){
        printf("*");
    }
    printf("\n");
}
return 0;
}