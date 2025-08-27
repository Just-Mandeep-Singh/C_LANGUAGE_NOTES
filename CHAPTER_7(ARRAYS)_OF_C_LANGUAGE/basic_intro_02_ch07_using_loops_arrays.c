#include<stdio.h>
#include<conio.h>
/*USING LOOPS IN ARRAYS*/
int main(){
int marks[4]; // allocate space for 4 integers in contigous block of memorary
// we can use float,double and charactor ,also

for(int i = 0;i<4;i++){
    printf("Enter the marks of student (%d) :=> ",i+1);
    scanf("%d",&marks[i]);
    // the index of arrays start from 0 in c language
}
for(int m =0;m<4;m++){
    printf("here the marks of the student is %d\n",marks[m]);
}
return 0;
}