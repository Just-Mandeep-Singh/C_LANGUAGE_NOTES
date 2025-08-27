/*calloc()function work like malloc()function
but calloc take two arrguements and if 
space is not enough in memoary or memoary
alloction it will intailize default value 0 
to every element*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n;
    printf("Enter how many int you want to store and print =>");
    scanf("%d",&n);
    ptr =(int *)calloc(n,sizeof(int));
    /*we can't store void address in int pointer 
    So,we have to  typecast our calloc() function as int 
    Now,ptr is able to store the n number integer variables
    it is work as int array*/

for(int i=0;i<n;i++){
    printf("Enter value of ptr[%d] =>",i);
    scanf("%d",&ptr[i]);
}
/*if i remove first condition or memoary not have enough
space or memoary allocation get fail ,then calloc function set
0 value of every elememt*/
for(int i=0;i<n;i++){
    printf("the value stored in ptr[%d] is %d\n",i,ptr[i]);
}
    return 0;
}