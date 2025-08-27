/*this program take your overall score in exam and give
you grades on your score*/
#include<stdio.h>
#include<conio.h>
int main(){
int marks;
printf("please! Entre your overall percentum in your exams\n");
printf(" this program will give grade on the behalf of your score = ");
scanf("%d",&marks);
if(90<marks && marks<100){
        printf("you got 'A' in your exams");}
else if(80<marks && marks<=90){
    printf("you got 'B'grade in your exams");
}
 else if(70<marks && marks<=80){
    printf("you got 'C'grades in your exams ");
}
else if(60<marks && marks<=70){
    printf("you got 'D'grades in your exams ");
}
else{
    printf("Sorry! your score is below than 60 .So,you are failed!");
}
return 0;
}
