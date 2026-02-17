#include<stdio.h>
int main(){
    int num1,num2 ,prod;
    printf("Enter first number :");
    scanf("%d",&num1);
    printf("Enter second number :");
    scanf("%d",&num2);
    while( num1!=0){
       printf("\n %d   %d",num1,num2);
       if(num1%2){
        printf("   +");
        prod+=num2;
       }
       num1/2;
       num2*2;

    }
    printf("Multiplication of number:");




}