#include <stdio.h>
#include <conio.h>
#include <math.h>
int main()
{
             // TYPE DECLARATION INSTRUCTION !!!!!
//WE DECLARE A CURTAIN VALUE TO THE VARIABLE,STORING A
// VALUE OF VARIABLE INTO ANOTHER VARIABLE


    // int a = 4, b, c; // type declaration instruction
    // c = b = a;
    // printf("the value of a is %d\n", a);

    // printf("the value of b is %d\n", b);

    // printf("the value of c is %d", c);

                 // ARTHMATIC INSTRACTION !!!!
// IN IT WE PERFORM SOME BASIC CALCULATION TASKS WITH VALUES
// ARE STORED IN VARIABLES
    int a = 4, b = 2;
    printf("the value of a+b = %d\n", a + b);

    printf("the value of a-b = %d\n", a - b);

    printf("the value of a*b = %d\n", a * b);

    printf("the value of a/b = %d\n", a / b);

    // float d = 1.1;
    // float e;
    // WE MUST HAVE TO FOLLOW  SEQUENCE OF INSTRUCTONS
    // e =  d + 3.4;//legal
    // d+3.4 = e;// illegal(not allowed)
    // printf("the value of d is %f", e)

    //  printf("when 5 is divided by 2 , the reminder will be %d",5%2);
    // printf("-5 is divided with 2 reminder will bwe %d\n", -5 % 2);
    // printf("5 is divided with -2 reminder will bwe %d\n", 5 % -2);
    //  % can be use for find the remainder of divsion
    // sign will be folowed  of numenator and -,+,*,/ this  operators are not be assumed

    // printf("the result of multiplication of 4^5 is %f", pow(4, 5));// To find power
    
                 // operator precedance !!!!!
// GIVING PRIORITY TO OPERATORS ,BASIED ON THEIR IMORTANCE LIST
                    //  priority              operators
                    //  1st                      *,/,%
                    //  2nd                       +,-
                    //  3rd                        =
    
    // int x=3,y=4;
    // printf("the value of 3*x-8*y is %d\n",3*x-8*y);
    // without the brackets() is will BDMAS , but after the ( ) it will
    //  first solve the operands in ( ) 
    // printf("the value of 8*y/3*y is %d",8*y/3*x);
    // if the value the operator are equal and program will be run
    // work left to right and the chain of operators will be solve by associativty+;
    
        return 0;
} 