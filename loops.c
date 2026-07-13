#include<stdio.h>
int main() {
//for loop
  for(int i = 1; i <= 5; i = i + 1) { 
  printf("heyy alisha \n");
  }

  for(int i = 1; i <= 10; i++) { // i = i + 1 , i += 1, i++
  printf("%d \n", i ); }
 //increament operator  i++(post increament) = use, then increase, ++i (pre increament)= increase, then use
 //decreament operator  --i = pre decreament, i-- = post decreament
  for( char ch = 'a'; ch <= 'z'; ch++) {
    printf("%c \n", ch);
  }
  //infinite loop for(int i = 1; ; i++)

  //while loop
  float f = 1.0;
  while(f<=5.0) {
    printf("%f \n", f);
    f++;
  }
  //do while loop
  int i = 1;
  do {
     printf("elliey \n");
     i++;
  } while(i<=5);

  //question - print the sum of first n natural numbers also print them in reverse
  int n;
  printf("enter number : ");
  scanf("%d", &n);
  int sum = 0;
  int j;
  for(i = 1, j = n; i <= n && j >= 1; i++, j--) {  
    sum = sum + i; // sum += i
    printf("%d \n", j);
  }
  printf("sum is %d \n", sum);
  


return(0);
}