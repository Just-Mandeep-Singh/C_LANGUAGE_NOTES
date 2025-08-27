#include<stdio.h>
#include<conio.h>
int reverse(int *arrays,int n);

int main(){
    int n;
    printf("Enter the how many numbers you want to print in reverse order = ");
    scanf("%d",&n);
    int number[n];
    for(int i =0;i<n;i++){
     printf("Enter the number you want to store in array[%d] = ",i);
     scanf("%d",&number[i]);
    }
    reverse(&number[0], n);
    return 0;  
}
int reverse(int *arrays,int n){
   for(int i=(n-1);i>=0;i--){
    printf("Here are the number you stored in array[%d] is %d\n",i,*(arrays+i));
   }
}