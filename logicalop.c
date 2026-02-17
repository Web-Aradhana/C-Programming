#include<stdio.h>
int main(){
   printf("%d \n",4>3 && 5>2); //logical AND operation.
    printf("%d \n",4>5 && 5>2);
    printf("%d \n",4>5 || 5>2);//logical OR operation.
    printf("%d \n",4>5 || 5>6);
    printf("%d \n",!(5>2));  // logical NOT operation.
    printf("%d \n",!(5>1) && (3>4));  // logical NOT operation.
   return 0;  
}