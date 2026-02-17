#include<stdio.h>
//oid swap(int a,int b);
void _swap(int *a,int *b);
int main(){
    int x=3,y = 5;
    _swap(&x,&y);
    printf("x=%d & y=%d",x,y);
    return 0;
}
//call by value 
// void swap( int a,int b){
//     int t=b;
//     b = a;
//     a = t;
//     printf(" a= %d & b= %d \n",a ,b);
//}
//call by reference
void _swap( int *a,int *b){
    int t=*b;
    *b = *a;
    *a = t;
    printf(" a= %d & b= %d \n",*a ,*b);
}