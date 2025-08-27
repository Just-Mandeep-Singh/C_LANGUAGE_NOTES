/*IN THIS PROGRAM I PRINT A PATTERN OF (*)STARS USING RECUSION*/
#include <stdio.h>
#include <conio.h>
void print_pattern(int number);

int main()
{
    int n = 3;
    print_pattern(n);
    return 0;
}
/*for n=1 ,print *
for n=2,print ***
for n=3 print *****
this pattern fellowing a formula oddnumber(n)= (2*n-1)*/

void print_pattern(int number)
{
    if (number == 1)
    {    
        printf("*\n");
        return;
    }

    print_pattern(number - 1); //we put this recursive a above to conditon because
    // it first update the line then print *
     // we want to print the pattern in  incline order and it work for print rows(lines)
    for (int i = 1; i<=(2 * number - 1); i++)// it work for columns
    { // these writtien recursive function will print this pattern
    //*
    //***
    //*****
        printf("*");
    }
    printf("\n");
return ;
    
}