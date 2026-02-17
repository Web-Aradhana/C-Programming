#include<stdio.h>

void calPrice(float value);


 int main(){
    float value = 100.0;
    calPrice(value);
    printf(" value is : %f \n",value);
    return 0;
 }
void calPrice(float value){
    value = value + (0.18 * value);
    printf("final price is : %f \n " , value);
    
}
 