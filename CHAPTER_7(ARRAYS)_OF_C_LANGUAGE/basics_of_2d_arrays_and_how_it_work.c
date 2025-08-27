#include<stdio.h>

#include<conio.h>
    int main(){
    int arrays[2][3];
    
/*
BECAUSE IN A SIMPLE AND SINGLE VARIABLE WE CAN NOT INCREMENT OR DECREMENT THE POINTER TO REACH
ADDRESS OF CONTIUNE FORWARD OR BACKWARD VARIABLE , WE HAVE TO MAKE A LOT OF VARIABLES TO STORE AND PRINT THE 
VALUES BUT,
IN ARRAYS WE JUST HAVE TO MAKE ARRAY VARIABLE AND WE CAN STORE VARABLES WHAT 
EVER  AMOMUNT WE WANT TO POINT TO ADDRESS WITH IT WE CAN STORE AND PRINT ANY VALUE 
WITH THE HELP OF POINTERS AND ANOTHER MEATHOD,WHICH ARE MENSITIONED BELLOW */
int *ptr = &arrays[0][0];
for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        scanf("%d",ptr);
        ptr++;
    }
/*CAN NOT USE POINTER(*ptr)IN SECOND LOOPS BECAUSE WE USED IT IN FIRST
LOOP AND IT REACHED AT ADDRESS OF ARRAY[][], IF USE POINTER IN SECOND THEN IT WILL START
LOOPS FROM THE LAST VALUE . */
}
for(int i =0;i<2;i++){
    for(int j=0;j<3;j++){
        printf("%d ",arrays[i][j]);
        
    }
    printf("\n");
}
/*^^^^ ANOTHER MEATHOD TO SHOW HOW 2D ARRAYS WORKS^^^^^^*/
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         scanf("%d",&arrays[i][j]);
//     }
// }
// printf("\n*****\n");
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         printf("%d ",arrays[i][j]);
//     }
//     printf("\n");
// }
// printf("*****");
return 0;
}