#include <stdio.h>

int main() {
    printf("Hello World\n");

    // data types & variables

    int number = 19;
    char star = '*';
    float pi = 3.14;
    int a = 30;
    int A = 40;
    
    printf("number is %d \n", number);
    printf("star is %c \n", star);
    printf("value of pi is %f \n", pi);

    // input

     int price;
     printf("enter price ");
     scanf("%d" , &price);
     printf("price is : %d\n" , price);

    // basic programe

    int x, y;

    printf("enter x");
    scanf("%d" , &x); 

    printf("enter y");
    scanf("%d" , &y);

     int sum = x + y;
     printf("sum is : %d\n" , sum);

    return 0;
}