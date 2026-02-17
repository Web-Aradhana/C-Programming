#include<stdio.h>
void printNumber(int arr[], int n);
int main(){
    int arr[]={2,4,3,5,6};
    printNumber(arr ,5);
    return 0;

}
void printNumber(int arr[],int n){
    for (int i=0;i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}