/* In this program we will learn how we can read
a file and print it's content in c program*/
#include <stdio.h>
int main()
{/*IMPORTANT NOTE :> TO WORK WITH FILE AND C PROGRAM
BOTH MUST BE IN SAME FOLDER*/
    FILE *ptr; /* FILE is structure ,if we want to work with this 
it must be written before any code instructions
    */
    int num1, num2;
    // file *ptr pointer is needed to open a file
    /*to make easy commnucation between program and file */
  ptr = fopen("file2.txt","r");
    fscanf(ptr, "%d", &num1);//This use to take written content from file
    fscanf(ptr,"%d",&num2);//This use to take written content from file
    printf("the value of first integer stored in file2.text is %d\n", num1);
     printf("the value of second integer stored in file2.text is %d", num2);
     /*It is good practice to right function to close the opened file*/
     fclose(ptr);
    return 0;
}