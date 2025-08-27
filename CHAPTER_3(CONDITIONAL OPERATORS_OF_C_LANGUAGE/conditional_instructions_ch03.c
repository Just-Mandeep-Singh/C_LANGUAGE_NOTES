#include<stdio.h>
int main(){
    // //IF-ELSE BASIC!!!!!
    // // c program to check wheather is even or odd
    // int a;
    // printf("enter the number = ");
    // scanf("%d",&a);
    // if(a%2==0){//if the any number is divisible then it will return 0.
    //     printf("the number %d is even ",a);
    // }
    // else{
    //     printf("the numebr %d is odd",a );
    // }
            // c proram to check wheather a person is eligible for driving or not 
            int age_of_person;
            printf("Please! the age of the person ");
            scanf("%d",&age_of_person);
            if(age_of_person>=18){
                printf("congrats! your age is %d , and you are eligible",age_of_person);

            }
            else{
                printf("opps! your not eligible because  you age  is %d below from minimam creatica ",age_of_person);
            }
    return 0;
}