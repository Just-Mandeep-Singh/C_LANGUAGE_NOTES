 // THIS PROGRAM PRINT A NUMBR IS PRIME OR NOT, 
// PRIME NUMBER = those number only divisble by 1 or itself
#include<stdio.h>
int main(){
int n=2,number,prime = 0;
printf("Enter the number , whom you want know is prime number or not  = ");
scanf("%d",&number);
while(n<number){
    if(number%n==0){
        prime =1;
        break;
    }
    
    n++;

}
if(prime == 1){
    printf("Hence, %d is not prime number",number);
}
else{
    printf("Therefore, %d is prime number",number);
}
    return 0;
}