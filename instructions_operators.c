#include<stdio.h>
#include<math.h>
int main() {

    int a = 2;
    int b = a;
    int c = b*6;
    int d = 1, e;
    int x, y, z;
    x = y = z = 4;
                  //arithematic instructions or operator
    int sum = a + b;
    int multiply = b*6;
    int p, q = a*b; //value store only in q
    int power = pow(b,c);
    int modular = c%d;

    printf("sum = %d\n", sum );
    printf("multiply = %d\n", multiply);
    printf("q = %d\n", q);
    printf("power = %d\n", pow);
    printf("%d\n", modular);

    int aa = (int) 1.999999;
    printf("%d \n", aa);

    int bb = 4*3/6*2;
    printf("%d \n", bb);

         //assigment operator
    printf("%d \n", 4 == 4);  
    printf("%d \n", 4 != 4);

          //logical operator
    printf("%d \n", 4>3 && 5<2 ); //AND : if both value is true(1) then it is true(1) otherwise false(0)
    printf("%d \n", 4>3 || 5>2 ); //OR : if one of the value is true then it is true
    printf("%d \n", !(5>2));     //NOT : it flips the output
        
         //assigment operator
    int a_ = 1;
    int b_ = 4;
     a_ += b_;   // a_ = a_ + b_
    printf("%d \n", a_);

    return 0;
}