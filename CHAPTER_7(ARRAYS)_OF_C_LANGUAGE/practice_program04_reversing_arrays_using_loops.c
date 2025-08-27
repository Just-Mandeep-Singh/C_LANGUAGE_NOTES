#include<stdio.h>
#include<conio.h>
// int reverse(int *arrays);
    int main(){
        int number;
        printf("how much elements you want to print in reverse order = ");
        scanf("%d",&number);
        int arrays[number];
        int *ptr=&arrays[number];
        // INDEX OF ARRAYS IN C LANGUAGE STARTS FROM 0
        for(int i = 0;i<number;i++){
            printf("Enter the number you want to store in array[%d] = ",i);
            scanf("%d",&arrays[i]);
          
        }
        for(int i=(number-1);i>=0;i--){
            printf("The value of i on arrays[%d] is %d\n",i,arrays[i]);
        }
// for(int i=number;i>0;i--){
//             printf("The value of i on arrays[%d] is %d\n",i-1,arrays[i-1]);
//         }

return 0;
}