// calculate the percentage of marks
#include<stdio.h>
 int claculateper(int science , int math,int sanskrit);
 int main(){ 
    int sc=77;
    int math=90;
    int sanskrit=87;
    printf("Percentage of subjects: %d ", claculateper(sc, math, sanskrit));


 }
int claculateper( int science , int math ,int sanskrit){
    return((science + math + sanskrit) / 3) ;
}
