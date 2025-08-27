/*  THIS PROGRRAM PRINT THE FIBONACCI SERIES AND ADDITION OF IT'S NUMBERS USING
RECURSION(FUNCTION CALL TO IT'S SELF ANGAIN AND ANGAIN UNTIL , it will not reach to THE BAISE CONDITION 
//number  1,2,3,4,5,6,7,8,9,10......
// series 0,1,1,2,3,5,8,13,21,34...*/
//  basic formaula ==>fib(n) = fib(n-1)+fib(n-2)
// fib(1)=0,fib(2)=1
//  let n=4
//  fib(4)=fib(4-1)+fib(4-2)
// fib(4) =fib(3)+fib(2)
//  fib(4)= fib(3-1)+fib(3-2)+1
// fib(4)= (fib(2)+fib(1))+1
//  fib(4)= 1+1 = 2;

#include <stdio.h>
#include <conio.h>
int fibbonacci(int number);//==> function prototype// this function prototype 
/*fibonacci() is function which is capeble to store integer value in the address 
of number(place holder) variable or parameter and return an integer*/

int main()
{
    int num,sum = 0;
    printf("Enter the number,whom you want to see\n fibonacci series and addtion of series = ");
    scanf("%d", &num); //it is an argument
    for (int a = 1; a <= num; a++)
    {
        printf("%d ", fibbonacci(a));// ==> function call// this is function call it will sent the value to fibonacci()function and 

        // that function exicute the whole condition are written in that and return it to main function
        
        sum+=fibbonacci(a);
    }
    printf("\nthe sum of number in fib(%d) is %d",num,sum);
    return 0;
}
//WHOLE LOGIC OF THIS PROGRAM IS HERE ::>>
// when compiler enter in fibbonacci(a) with the a particullar value of a
// then it temparary suspend the main()function and move to fibbonacci() function
// do recursion with the help of main condition in fibonacci()
// function after getting a value from fibbonacci() function
//, it again enter in main() and check the further conditions
// then print the result

// recusion ==> function continus call to itself
// until the basis condition not get true
int fibbonacci(int number)//==>function defination// this funciton defination
/*this function take the value from the main function exicute whole conditions with it then return the result to main function */
{

    if (number == 0 || number == 1)
    {

        return 0;
    }
    else if (number == 2 )
    {
        return 1;
    }
    else
    {// after doing this simple calculation once then match with baise conditon,
    // if it get succesfull it exit the function otherwise it return to 
    // this main condition again ,repeat this process until it not get succed to match
        return fibbonacci(number - 1) + fibbonacci(number - 2);
        //this will break this condition in several steps until it will not reach at 
        // base condition
            /* this is recursive function , it calls to itself again and again until the
    it would not reach to the base condition,it will break the main condition and after reaching
 to the base condition it reassble the all conditions and return the final result to fibonacci(number) funciton call
 until the function does not reach to the base condition it stores the former values of number*/
}
    }
