#include<stdio.h>
#include<conio.h>
//HOW ARRAYS WORK
int main(){
//int arrays[Number of rows][Number of columns]
 // int arrays[2][3] = {{1,2,3},{4,5,6}};
 //           OR
  int arrays[2][3] = {1,2,3,4,5,6};
   printf("how the variables(2*3 =6 ) of arrays[%d][%d] are stored in memoray location\n",2,3);
  for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
     
      printf("the address of arrays[%d][%d] is stored ==> %u\n",i,j,&arrays[i][j]);
    }
  }
// for(int a = 0;a<2;a++){
//     for(int b =0;b<3;b++){
//         printf(" %d",arrays[a][b]);
//     }
// IN MEMORAY IT STORE ==> 1,2,3,4,5,6
// WE SEE, 1 2 3
//         4 5 6
//   printf("\n");
// }
    return 0;
}