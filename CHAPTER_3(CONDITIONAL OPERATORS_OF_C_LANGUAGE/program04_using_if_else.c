/*In this program , you can check the alphabet letter entered by you is 
lowercase or uppercase */
#include<stdio.h>
int main(){

char ch;
printf("Please! Enter your charactor = ");
scanf("%c",&ch);
if(ch>=97&&ch<=122){
    printf("It is lowercase alphabet letter");

}
else{
    printf("It is uppercase alphabet letter");
}
    return 0;
}