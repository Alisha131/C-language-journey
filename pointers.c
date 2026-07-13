#include<stdio.h>
int main() {
  int age = 19;
  int *ptr = &age;
  int _age = *ptr;

  //address
  printf("%p\n", _age); 
  printf("%u\n", &age);
  printf("%u\n", ptr);
  printf("%u\n", &ptr);

  //value

printf("%d\n", age);
printf("%d\n", *ptr);
printf("%d\n", *(&age));
    return 0;
}