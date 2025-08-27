#include <stdio.h>
#include <conio.h>
int display(int n, int m, int *arrays);

int main()
{
    int n_students, n_subjects;

    printf("enter the number of students = ");
    scanf("%d", &n_students);
    printf("enter the number of subjects that (%d)students have = ", n_students);
    scanf("%d", &n_subjects);

    int marks[n_students][n_subjects];

    for (int i = 0; i < n_students; i++)
    {
        for (int j = 0; j < n_subjects; j++)
        {
            printf("the number of student(%d) in subject(%d) is ", i + 1, j + 1);
            scanf("%d", &marks[i][j]);
        }
    }

    display(n_students, n_subjects, &marks[0][0]);
// display(&marks[0][0],n_students, n_subjects);
    return 0;
}
int display(int n,int m,int *arrays){

    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
           printf("here, number of student(%d) in subject(%d) is %d\n", i + 1, j + 1, *(arrays));
           arrays++;
             //printf("Enter the number of student(%d) in subject(%d) = %d\n", i + 1, j + 1, *num[i][j]);
        }
    }
}

