#include<stdio.h>
int main(){
     int x;
     printf("Enter a number: ");
     scanf("%d", &x );
     printf("%d",x % 2==0);

      int y;
     printf("enter a number : ");
     scanf("%d ", &y);  //even=1 ,true
     printf("%d",y % 2==0);   //odd=0 ,false.
    
    return 0;

}