#include<stdio.h>
#include<conio.h>
int printtable(int array[],int n,int m){
 for(int i =0;i<n;i++){
    for(int j=1;j<=m;j++){
/*THIS ARRAY IS ABLE TO STORE THE VALUE OF (nxm) integer variables*/
/*we cannot pass 2-d array neither call by value nor call reference*/
        printf("%d * %d = %d\n",array[i],j,array[i]*j);
        
    }
   printf("***********\n");
 }
 
}

    int main(){
        int n,m;
        printf("how much table you want to print = ");
        scanf("%d",&n);
        
        printf("how much numbers you want to print in the table of %d varibles = ",n);
        scanf("%d",&m);
int table[n];


for(int i =0;i<n;i++){    
        printf("Enter the number of tables you want to print = ");
scanf("%d",&table[i]); 

}
printtable(table,n,m);


return 0;
    }