#include<stdio.h>
#include<conio.h>
int swap(int array[],int n);
int main(){
    int n =4; 
    int array[n];
for(int i = 0;i<n;i++){
    printf("Enter the number you want to store in array[%d] = ",i);
    scanf("%d",&array[i]);
    }

    swap(&array[0],n);
    // array == &array[0];
    // or swap(array,n); same even simple array send address to int main()
    // function or user defined function
printf("*****reverse of arrays*****\n");
for(int j=0;j<n;j++){
printf("%d\n",array[j]);
}
    return 0;
}
int swap(int array[],int n){
/*IN ARRAYS WE CAN USE SWAPPING MEATHOD , 
WITHOUT PASSING ADDRESS ,BECAUSE ARRAYS ALREADY PASS TO FUNCTION BY ADDRESS*/
    int temp;
    for(int i=0;i<n/2;i++){
       temp = array[i];
       array[i] = array[n-i-1];
       array[n-i-1] = temp;
       
    }
    return array[0];
    
}