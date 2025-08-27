// A beautiful example of continue keyword
#include <stdio.h>
#include <conio.h>
int main()
{
    int skip = 5;
    int i = 0;
    while (i < 10)
    {
        if (i != skip)
        { // i!=skip
            continue;
/*continue>> when the condition of if() gets true then it will ignore the below condition
and return to while() loop */            
           // when the condition of if() will get true then program will ignore the other conditions on that particullar 
        // value of (i) and update the value of (i) then again check the other conditions
            // this program work until one number before skip(5),when i == skip that it will ignore the all number
            // after skip and also skip(5)
            // in this program it will work after 4
        }
        else
        {
            printf("%d\n", i);
        }
        i++;
    }
    return 0;
}