#include<stdio.h>

#include<conio.h>
    int main(){
    int n_students;//rows
    int n_subjects;// columns
    
    printf("Enter the number of students = ");
    scanf("%d",&n_students);

printf("Enter the number of subject that (%d)students have = ",n_students);
scanf("%d",&n_subjects);
int row_column[n_students][n_subjects];
for(int i =0;i<n_students;i++){
    for(int j=0;j<n_subjects;j++){
        printf("Enter the marks of the %d student in %d subject = ",i+1,j+1);
        scanf("%d",&row_column[i][j]);
    }
}

for(int i=0;i<n_students;i++){
    for(int j=0;j<n_subjects;j++){
        printf("The marks of the %d student in %d subject is %d\n",i+1,j+1,row_column[i][j]);
    }
}
return 0;
}