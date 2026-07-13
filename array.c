#include <stdio.h>
int main() {
 int marks[3];
 float price[3];
 int aadhar[5];

 printf("enter phy :");
 scanf("%d", &marks[0]);

printf("enter chem :");
 scanf("%d", &marks[1]);

printf("enter maths :");
 scanf("%d", &marks[2]);

 printf("enter 3 prices :");
 scanf("%f", &price[0]);
 scanf("%f", &price[1]);
 scanf("%f", &price[2]);


 printf("total price 1 : %f\n ",price[0] + (0.18*price[0]));
 printf("total price 2 : %f\n",price[1] + (0.18*price[1]));
 printf("total price 3 : %f\n ",price[2] + (0.18*price[2]));

 //input
 int *ptr =  &aadhar[0];
 for(int  i = 0; i<5; i++) {
    printf("%d index :", i);
    scanf("%d", (ptr + i));
 }
    //output
    for(int i = 0; i<5; i++) {
        printf("%d index = \n",  i,  *(ptr+i));  //*(ptr+i) = aadhar[i]
    }
 
return 0;
}