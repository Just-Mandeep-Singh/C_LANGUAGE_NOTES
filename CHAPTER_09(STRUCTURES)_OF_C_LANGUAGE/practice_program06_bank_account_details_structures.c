/*In this program,I make a program store bank details
 of n number of users using array and function in structures
*/
#include <stdio.h>
#include <conio.h>
/*structures help us to make that coustum data type,that
data type is able to store differnt data type in it
,we can use that all data types at same time with
single variable
variable must be made with coustum data type
 */
typedef struct bank_details
{
    /*typedef keyword is use to give short name to
    user defind data type*/
    int acc_num;
    char name[3400];
    float balance;
} acc;
void display(acc user[], int num)
{
    printf("\n>>>>>>>>>>>>here the details of all account holders in your bank>>>>>>>>>>>> \n\n");
    int m = 0;
    for (int k = 0; k < num; k++)
    {
        printf("Name of (%d) account holder :> %s\n", m + 1, user[k].name);
        printf("The account number of sir/mam %s must be in numeric terms :> %d\n", user[k].name, user[k].acc_num);
        printf("It's current balance in his/her bank account :> %.2f\n", user[k].balance);
        m++;
    }
}
int main()
{
    int n;
    printf("Hello, how many coustmer your bank have = ");
    scanf("%d", &n);
    acc acc_holder[n];
    int j = 1;
    for (int i = 0; i < n; i++)
    {

        printf("Enter the first name (%d) account holder :> ", j);
        scanf("%s", acc_holder[i].name);
        printf("Enter the account number of sir/mam %s,must be in numeric terms :> ", acc_holder[i].name);
        scanf("%d", &acc_holder[i].acc_num);
        printf("Enter amount in his/her bank account :> ");
        scanf("%f", &acc_holder[i].balance);
        j++;
    }
    display(acc_holder, n);
    return 0;
}