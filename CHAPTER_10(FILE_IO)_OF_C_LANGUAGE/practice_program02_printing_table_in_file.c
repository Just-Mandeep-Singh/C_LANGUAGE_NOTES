/*This program print the multiplication table
of given number in file*/
#include <stdio.h>
#include <conio.h>
int main()
{
    FILE *ptr;

    int num;
    printf("Enter the number whom you want to see the table is ");
    scanf("%d", &num);
    ptr = fopen("practice02.txt", "w");
    for(int i=0;i<10;i++){
        fprintf(ptr,"%d X %d = %d\n",num,i+1,num*(i+1));
        
    }
    fclose(ptr);
    printf("!!!!! Succesully gentrated table !!!!!");
    return 0;
}