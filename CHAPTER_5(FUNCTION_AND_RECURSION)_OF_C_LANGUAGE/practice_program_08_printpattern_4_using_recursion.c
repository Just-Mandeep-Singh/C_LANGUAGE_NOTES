// /*IN THIS PROGRAM I PRINT A PATTERN OF (*)STARS USING LOOPS*/
/*for n=1 ,print **
for n=2,print    ****
for n=3 print    ******
this pattern fellowing a formula even_number(n)= (2*n)*/
#include<stdio.h>
#include<conio.h>
void pattern(int number);
    int main(){
    int num = 3;
    pattern(num);
return 0;
}
void pattern(int number){
    if(number==0){
        return ;
    }
    else{
        pattern(number-1);
 for(int i=1;i<=2*number;i++){
    printf("*");
 }
     
    }
    printf("\n");
}