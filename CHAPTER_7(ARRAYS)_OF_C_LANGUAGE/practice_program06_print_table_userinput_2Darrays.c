#include <stdio.h>
#include <conio.h>
int printtable(int m, int array[], int num[])
//int printtable(int m,int array,int *num)
{
  int a = 0;
  /*DESCLAIMER:> WE CANNOT PASS A MULTI-DEMISIONAL ARRAY LIKE THIS array[n][m] NEITHER CALL BY VALUE
  NOR CALL BY REFERENCE.SOLUATION:> TO PERFORM WITH MULTI-DEMSSIONAL ARRAYS WE HAVE TO PASS
  ONLY  1-D ARRAY( OF COLUMNS) AND WE HAVE TO MAKE A SAPERATE 1-D ARRAY(ROW OF FORMER MULTI-DEMENSIONAL ARRAY)
  TO UNDERSTAND THIS LOGIC WE CAN TAKE HELP OF EXAMPLE IS WRITTEN BELOW)*/

  for (int j = 0; j < m; j++)
  {
    array[j] = num[a] * (j + 1);
  }

  for (int j = 0; j < m; j++)
  {
    printf("%d * %d = %d\n", num[a], j + 1, array[j]);
  }

  printf("***********\n\n");
  a++;
}

int main()
{
  int n, m;
  printf("how much table you want to print = ");
  scanf("%d", &n);

  printf("how much numbers you want to print in the table of %d varibles = ", n);
  scanf("%d", &m);
  int table[n][m];
  /*NOTE: NOW n IS BECOME THAT ARRAY VARIABLE WHICH ARE CABIABLE TO STORE M NUMBER OF VALUES
  OR ELEMENTS IN EACH n VARIABLE */
  /*THIS ARRAY IS ABLE TO STORE THE VALUE OF n*m INT VARIABLES
   OR WE CAN SAY,I MADE A 1-D ARRAYS OF VARIBLE N NUMBERS OF SIZE M NUMBERS*/
  int num[n];
  for (int i = 0; i < n; i++)
  {

    printf("Enter the number of %d tables you want to print = ", i + 1);
    scanf("%d", &num[i]);
  }
  for (int i = 0; i < n; i++)
  {
    printtable(m, table[i], num);
    // OR printtable(m,table[i],&num[i])
  }
  return 0;
}