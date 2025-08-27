/*In this program,I learn how free() function 
work in calloc() function */
#include<stdio.h>
#include<stdlib.h>
    int main(){
    int *ptr;
    int *ptr2;
    int n =54;
    ptr = (int *)calloc(n,sizeof(int));
for(int i=0;i<n;i++){
    
    ptr2 =(int *)calloc(n,sizeof(int));
    printf("Enter the value of ptr[%d] => ",i);
    scanf("%d",&ptr[i]);
    free(ptr2);
    /*this free() function de-allocate the memoary aquired by
    ptr2 pointer and make it ready to store more int values*/
}
for(int j=0;j<n;j++){
printf("the value of ptr[%d] =%d\n",j,ptr[j]);
}
return 0;
}