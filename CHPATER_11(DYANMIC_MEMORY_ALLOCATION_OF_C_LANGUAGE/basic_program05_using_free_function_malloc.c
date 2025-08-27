/*In this program,I learn of the work of free() function
with malloc() function in c program*/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    int *ptr2;
    int n = 80000;
    // printf("Enter the value int you want to store and print => ");
    // scanf("%d",&n);
    ptr = (int *)malloc(n * sizeof(int));
    /*we can't store the void address of n number of integers
    in int ptr.So,we have to typecast malloc() as int */
    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of ptr[%d] => ", i);
        ptr2 = (int *)malloc(50000 * sizeof(int));
        scanf("%d", &ptr[i]);
        free(ptr2); /*this function is use deallocation
         of memoary is taken by ptr2 pointer and free up
         and make it ready for storing more values,because
         this is not possible */
    }
    for (int j = 0; j < n; j++)
    {
        printf("the value of ptr[%d] is %d\n", j, ptr[j]);
    }
    return 0;
}