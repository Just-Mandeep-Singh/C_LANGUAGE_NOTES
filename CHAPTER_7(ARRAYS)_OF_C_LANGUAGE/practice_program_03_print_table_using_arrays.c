#include <stdio.h>
#include <conio.h>
int main()
{
    //*************THIS PROGRAM PRINT THE TABLE OF 5****************
    int mul[10];
int n;
 printf("Enter the number,whom you want to print the table = ");
 scanf("%d",&n);


    // for (int i = 0; i < 10; i++)
    // {
    //     mul[i] = 5 * (i + 1); 
    //mul[i]= n*(i+1);
    // } // index of arrays start from 0
    // for (int h = 0; h < 10; h++)
    // {
    //     printf("5 * %d = %d\n", h + 1, mul[h]);
    // }
    //******THIS PROGRAM PRINT TABLE OF N ELEMENT AND N WILL BE GIVEN BY USER******


    for (int i = 0; i < 10; i++)
    {
        mul[i] = 5 * (i + 1); 
    mul[i]= n*(i+1);
    } // index of arrays start from 0
    for (int h = 0; h < 10; h++)
    {
        printf("%d * %d = %d\n", h + 1, mul[h]);
    }
    return 0;
}
