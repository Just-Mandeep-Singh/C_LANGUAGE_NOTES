#include<stdio.h>
#include<conio.h>
/*All ways to transfering array to function......

function call ---> function defination ---> in function defination
1st way>>
array         --->  array[]            --->  array[i]
2nd way>>
array         ---> *array               ---> array[i]
3rd way>>
&array[0]     --->  *array              ---> *(array) and array++
4th way>>
&array[0]     --->  *array              ---> *(array+i)*/

int just(int *array,int n){
for(int i=0;i<n;i++){
    printf("value stored in array[%d] is %d\n",i,array[i]);
 
}

}
    int main(){
     int array[]={32,45,56,6,77,8,989,};
     just(array,7);

    return 0;
}
