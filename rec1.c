//sum of first n natural  number....
#include<stdio.h>
int sum(int n);
int main(){
    printf("sum is  %d",sum(5));
    return 0;


}
// recursion function
int sum(int n){
    if(n==1){
        return 1;
    }
    int sumNn1=sum(n-1);
    int sumN=sumNn1+ n;
    return sumN;

}
 