/*IN THIS PROGRAM I WILL PRINT THE PATTERN OF N NUMBER USING LOOPS
FOR N=1 , PRINT   *
FOR N=2 , PRINT  **
FOR N=3 , PRINT ***
*/
#include <stdio.h>
#include <conio.h>
int main(){
    int number =3;
    for(int i=1;i<=number;i++){// this for rows
        for(int j=number;j>i;j--){
            // or for(int j=i;j<number;j++)
            printf(" ");/*This is for how much spaces should be present 
            in a row */
        }
        for(int k = 1;k<=i;k++){
        /*This for how much * should be present in rows and column */
        
            printf("*");
        }
        printf("\n");

    }
}
