/*I AM WRITING A PROGRAM, WHICH PRINT THE SUM OF N NATURAL NUMBER
N VALUE IS GIVEN BY USER*/
#include <stdio.h>
#include <conio.h>
int sum(int number); /*int sum(int number) is function
 which take the an integer and store in address of number
 variable or placeholder and return output in the form of
 integer*/
int main()
{
    int number;
    printf("Enter the number that which you want to see\n");
    printf("series of natural number and their sum = ");
    scanf("%d", &number);
    printf("the sum of %d natural number is %d", number, sum(number));
    /*sum(number)  is function call , it will give a particullar value and tell to
    the function run the int sum(int number) ,exicute the all condition
    are written in int sum(int number) function and return the output on the place of sum(number)*/

    return 0;
}
int sum(int number)
{ /*int sum(int number) function, which have some conditions
it is function defination it take the commond from the function call check and exicute the all conditions
and return the result of all conditions*/
printf("%d+",number);
    if (number == 1)
    {
        return 1;
    }
    else
    {
        return number + sum(number - 1);
    }
    /* this is recursive function , it calls to itself again and again until the
    it would not reach to the baise condition,it will break the main condition and after reaching
 to the baise condition it reassble the all conditions and return the final result to sum(number) funciton call*/
}