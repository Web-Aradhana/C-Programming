//print n terms of fibonacci series..........
#include<stdio.h>
int printFib(int n);
int main(){
 printf("%d",printFib(6));
 return 0;
     
}
int printFib(int n){
   
        if( n == 0){
            return 0;
        }
        if( n==1){
            return 1;
        }
     
    int fibN1=printFib(n-1);
    int fibN2=printFib(n-2);
    int fibN=fibN1+fibN2;
    // printf(" fib of %d is: %d",n,fibN);
    return fibN;
 
}
