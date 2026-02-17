#include<stdio.h>
#include<string.h>
 typedef struct  BankAccount
{
    int accountNo;
    char name[100];
    
} acc;

int main(){
    acc acc1 ={123, "aru"};
    acc acc2 = {345,"Yash"};
    acc acc3 = {657, "nidhi"};
    printf("account no. %d\n",acc1.accountNo);
    printf("name :%s\n", acc1.name);
    return 0;


 

}

    
