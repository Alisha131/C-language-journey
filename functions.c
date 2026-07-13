#include<stdio.h>
//declaration/prototype
  void printHello();
  void printgoodbye();
  void namaste();
  void bonjour();
 int sum(int a, int b);
 void printTable( int n);



int main() {

    printHello();       //functioncall
     printHello(); 
    printgoodbye();
    printf("enter f for french & i for indian :");
    char ch;
    scanf("%c", &ch);
    

 if(ch=='i') {
    namaste();
 } else {
    bonjour();
 }
 int n;
 printf("enter number :");
 scanf("%d", &n);
 printTable( n);   //argument/ actual parameter
    return 0;
}


//function definition
void printHello() {
    printf("hello!\n");
    printf("my name is alisha\n");
}
void printgoodbye() {
 printf("goodbye\n");

}
void namaste() {
    printf("namaste\n");
}
void bonjour() {
    printf("bonjour\n");
}
void printTable(int n) { //parameter/ formal parameter

    for(int i=1; i<=10; i++) {
        printf("%d", n*i);
    }
}