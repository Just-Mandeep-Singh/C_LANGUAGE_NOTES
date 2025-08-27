/*IN THIS PROGRAM I PRINT A PATTERN OF (*)STARS USING LOOPS*/
/*for n=1 ,print ***
for n=2,print     **
for n=3 print      *
this pattern fellowing a formula  n(1) = *   */
#include<stdio.h>
#include<conio.h>
    int main(){
  int n =3;
  
for(int a =1;a<=n;a++){
  for(int b=a;b>1;b--){
    //for(int b=1;b<a;b++)
    printf(" ");
    // printf("_");
    
  }
  for(int c=n;c>=a;c--){
    printf("*");
  }
    printf("\n");
}
return 0;
}