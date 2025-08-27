#include <stdio.h>

#include <conio.h>
int main()
{
    FILE *ptr1;
    FILE *ptr2;
    ptr1 = fopen("problem03_1stwayf1.txt", "r");
    ptr2 = fopen("problem03_2ndwayfil2.txt", "w");
    char c = fgetc(ptr1);
    while (c != EOF)
    {
        fprintf(ptr2, "%c", c);
        while (c != EOF)
        {
            fprintf(ptr2, "%c", c);

            // contant twice in file
        }

        // contant twice in file
        c = fgetc(ptr1);
    }

    return 0;
}