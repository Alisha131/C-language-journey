//if-else
#include<stdio.h>
int main() {
int age;
printf("enter age : ");
scanf("%d", &age);

if(age > 18) {
        printf("adult \n");
        printf("they can vote \n");
}
else {
     printf(" not adult \n");
     printf("they can not vote \n");
}
int marks;
printf("enter marks :");
scanf("%d", &marks);

marks >= 80 ? printf("excellent \n") : printf("not so bad \n");  //ternary operator

//switch
int day;
printf("enter day(1-7) :"); //1-mon; 2-tues; 3-wed
scanf("%d", &day);
switch (day) {
 case 1 : printf("monday \n");
             break;
 case 2 : printf("tuesday \n");
             break;
case 3 : printf("wednesday \n");
         break;
case 4 : printf("thursday \n");
         break;
case 5 : printf("fridayy \n");
         break;
case 6 : printf("satuarday \n");
         break;
case 7 : printf("sunday \n");
         break;
default: printf("not a valid day! \n");
}

return(0);
}
