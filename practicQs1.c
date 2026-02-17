#include<stdio.h>
float far( float cel);
int main(){
 printf("%f",far(32));

}
float far(float cel){
    float fahrenhiet=cel*(9.0/5.0)+32;
    return fahrenhiet;
}