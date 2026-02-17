#include<stdio.h>
#include<stdlib.h>
int main(){
    int  *ptr;
    ptr=(int*) calloc(5,sizeof(int));
     printf("enter  number 5:");
    for(int i=0;i<5; i++){
     scanf("%d",&ptr[i]);
     }
   
     ptr=(int*) realloc(ptr , 8);
      printf("enterb number 5:");
    for(int i=0;i<8; i++){
     scanf("%d",&ptr[i]);
     }
      for(int i=0;i<8; i++){
     printf(" nuber %d is %d \n",i , &ptr[i]);
     }
    return 0;
}