// THIS PROGRAM WILL TAKE THE FOUR VALUES FROM THE USER AND 
// TELL WHICH IS GREATEST FROM THEM .
#include<stdio.h>
int main(){
float a,b,c,d;
printf(" enter the any four numbers, it can be an intger or real= ");
scanf("%f%f%f%f",&a,&b,&c,&d);
if((a>b)&&(a>c)&&(a>d)){
    printf("Here, the %0.2f is greater  than other numbers %0.02f , %0.02f and %0.02f",a,b,c,d);
}
else if((b>a)&&(b>d)&&(b>c)){
    printf("Here,the %0.2f is greater than other numbers %0.02f , %0.02f and %0.02f",b,a,b,c);
}
else if((c>a)&&(c>b)&&(c>d)){
    printf("Here,the %0.2f is greater than other numbers %0.02f ,%0.02f and %0.02f",c,b,a,d);

}
else {
    printf("Here,the %0.2f is greater than other numbers %0.02f , %0.02f and %0.02f",d,a,b,c);
}

    return 0;
}