#include<stdio.h>
#include<string.h>
//user defined
//write a program to store the information of two students
//enter address(house no, block, city, state) of 2 people
struct student {
    int rollno;
    float cgpa;
    char name[100];
};
struct address {
    int house;
    int block;
    char city[100];
    char state[100];

};

void printAdd(struct address add);
int main() {
    struct student s1;
    s1.rollno = 9022;
    s1.cgpa = 9.5;
    //s1.name = "alisha";
    strcpy(s1.name,"alisha");

    printf("student name %s\n", s1.name);
    printf("student rollno %d\n", s1.rollno);
    printf("student cgpa %f\n", s1.cgpa);

   struct student s2;
    s2.rollno = 9022;
    s2.cgpa = 9.5;
    //s1.name = "alisha";
    strcpy(s2.name,"elleiyy");

    printf("student name %s\n", s2.name);
    printf("student rollno %d\n", s2.rollno);
    printf("student cgpa %f\n", s2.cgpa);

    struct address adds[2];
    //input
    printf("enter info for person 1 :");
    scanf("%d", &adds[0].house);
    scanf("%d", &adds[0].block);
    scanf("%d", &adds[0].city);
    scanf("%d", &adds[0].state);
    
    printf("enter info for person 2 :");
    scanf("%d", &adds[1].house);
    scanf("%d", &adds[1].block);
    scanf("%d", &adds[1].city);
    scanf("%d", &adds[1].state);

    printAdd(adds[0]);
    printAdd(adds[1]);


return 0;
}

void printAdd(struct address add)  {
    printf("address is : %d, %d, %s, %s", add.house, add.block, add.city, add.state);
}