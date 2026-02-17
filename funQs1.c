#include<stdio.h>
 // declaration/prototype
 void namaste();
 void banjour();

 int main(){
   printf("enter f for french & i for indian :");
   char ch;
   scanf("%c",&ch);

   if( ch == 'i'){
    namaste();
   }
   else{
    banjour();
   }
   
 }
 void namaste(){
    printf("Namaste! \n");
 }
 void banjour(){
    printf("Banjour! \n");
 }

 