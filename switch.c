#include<stdio.h>
int main(){
    int day; //1=monday,2=tuesday,
    // printf("enter day ");
    // scanf("%d",&day);
    // switch (day)
    // {
    // case 1 : printf("Monday \n");
    //     break;
    // case 2 : printf("tuesday \n");
    //     break;
    // case 3 : printf("Wednesday \n");
    //     break;
    // case 4: printf("Thirsday \n");
    //     break;
    // case 5 : printf("Friday \n");
    //     break;
    // case 6 : printf("Saturday \n");
    //      break;
    // case 7 : printf(" Sunday\n");
    //       break;

    printf("enter day ");
    scanf("%c",&day);
     switch (day)
    {
    case 'M' : printf("Monday \n");
        break;
    case 'T' : printf("tuesday \n");
        break;
    case'W' : printf("Wednesday \n");
        break;
    case 't': printf("Thirsday \n");
        break;
    case 'F': printf("Friday \n");
        break;
    case  'S' : printf("Saturday \n");
         break;
    case 's': printf(" Sunday\n");
          break;
    default: printf("Not a valid day");
        break;
    }
    return 0;
}