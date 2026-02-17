#include<stdio.h>
//swap two number with two variable
int main(){
    int a,b ;
    printf("enter two num: ");
    scanf("%d %d",&a ,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a=%d b=%d ",a,b);

    

}