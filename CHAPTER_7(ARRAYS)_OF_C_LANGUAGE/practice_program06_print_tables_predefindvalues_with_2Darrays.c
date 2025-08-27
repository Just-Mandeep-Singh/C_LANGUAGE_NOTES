#include<stdio.h>
#include<conio.h>
int printtable(int array[],int num,int n){
    /*DISCLAIMER:> WE CANNOT PASS ANY TYPE OF MULTI-DEMISSIONAL ARRAY LIKE THIS array[n][m] IN FUNCTIONS
    NEITHER CALL BY VALUE NOR CALL BY REFERENCE.
    SOLUATION:> TO PERFORM WITH MULTI-DEMISSIONAL ARRAYS WE HAVE TO PASS ONLY 
    1-D ARRAY (OF COLUMNS)*/
 for(int a =0 ; a<n;a++){
    array[a] = num*(a+1);
 }
 for(int b =0;b<n;b++){
 printf("%d * %d = %d\n",num,b+1,array[b]);
}
}
    int main(){
int table[3][10];
/*THIS ARRAY IS ABLE TO STORE THE VALUE OF 30 INT VARIABLES
 IN THE FORM OF 3X10 MATRIX ,3 ROWS AND 10 COLUMNS
 OR WE CAN SAY I MADE  2-D ARRAY OF 2 rows  and 4 column 10
   */

printtable(table[0],2,10);
printtable(table[1],7,10);
printtable(table[2],9,10);

return 0;
}