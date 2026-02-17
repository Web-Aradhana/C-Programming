//area of square ,a circle,a rectangle,..
#include<stdio.h>
float squareArea( float side);
float circleArea(float radius );
float rectArea( float a , float b);
int main(){

    float a = 20.0;
    float b = 10.0;
    printf(" \n area is : %f ", rectArea(a,b) );
    
    float radius = 4;
    printf("\n  area of circle is  %f",circleArea(radius));

    float side=26;
    printf("\n area of sqare is %f", squareArea(side));
    return 0;

}
float squareArea(float side){
    return side * side;
} 

float circleArea( float radius){
    return 3.14* radius * radius;
}
float rectArea( float a , float b){
     return a*b;
}
