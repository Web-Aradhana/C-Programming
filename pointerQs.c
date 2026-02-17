#include<stdio.h>
void doWork(int a,int b ,int *sum ,int *prod ,int *Avg);
int main(){
    int a=4,b=3;
    int sum , prod,Avg;
    doWork( a,b ,&sum , &prod ,&Avg);
    printf("sum = %d ,prod = %d, Ave = %d\n",sum ,prod,Avg);
    return 0;


}
void doWork(int a, int b , int *sum ,int *prod, int *Avg){
    *sum=a+b;
    *prod=a*b;
    *Avg=a+b/2;
}