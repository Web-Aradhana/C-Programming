#include<stdio.h>
int main(){
    // int age=22;
    // int *ptr=&age;
    // printf("ptr = %d \n", ptr);
    // ptr++;

    //  printf("ptr = %d \n", ptr);
    // ptr--;

    //  printf("ptr = %d \n", ptr);
    // ptr++;


    // float price =100.00;
    // float *ptr=&price;
    // printf("ptr = %u \n", ptr);
    // ptr++;

    //  printf("ptr = %u \n", ptr);
    // ptr--;

    //  printf("ptr = %u \n", ptr);
    // ptr++;


    char star = '*';
    char *ptr=&star;
    printf("ptr = %u \n", ptr);
    ptr++;

     printf("ptr = %u \n", ptr);
    ptr--;

     printf("ptr = %u \n", ptr);
    ptr++;
    return 0;
}