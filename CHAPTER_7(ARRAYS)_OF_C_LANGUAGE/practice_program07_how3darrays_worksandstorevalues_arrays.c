#include<stdio.h>
#include<conio.h>
int main(){
  int Array[2][3][4];//THIS INTEGER ARRAY VARIABLE  IS CAPABLE TO STORE THE 2X3X4 
  // THE ADDRESS AND VALUE OF 2X3X4 INTEGER VARIABLES
  printf("arrays[2][3][4] is 3D array and i will show address all of it in memoray location\n");
  for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
      for(int k=0;k<4;k++){
        printf("\nthe address of array[%d][%d][%d] ==>>> %u\n",i,j,k,&Array[i][j][k]);
      }
    }
  }
//  for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//       for(int k=0;k<4;k++){
//         printf(" %d ",Array[i][j][k]);
//       }
//       printf("\n");
//     }
// printf("\n");
  //}


  return 0;
}